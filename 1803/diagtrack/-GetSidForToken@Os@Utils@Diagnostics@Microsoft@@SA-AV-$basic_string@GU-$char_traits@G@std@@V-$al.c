/*
 * XREFs of ?GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18007FF64
 * Callers:
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18008003C (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BD6D0 (-GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::Utils::Os::GetSidForToken(char *a1, HANDLE *a2)
{
  LPWSTR StringSid; // [rsp+30h] [rbp-98h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-90h] BYREF
  __int64 v6; // [rsp+40h] [rbp-88h]
  PSID TokenInformation[12]; // [rsp+50h] [rbp-78h] BYREF

  v6 = -2LL;
  if ( GetTokenInformation(*a2, TokenUser, TokenInformation, 0x58u, &ReturnLength) )
  {
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(TokenInformation[0], &StringSid) && StringSid )
      std::wstring::wstring(a1, StringSid);
    else
      std::wstring::wstring((__int64)a1, (__int64)qword_1802D5D90);
    if ( StringSid )
      LocalFree(StringSid);
  }
  else
  {
    std::wstring::wstring((__int64)a1, (__int64)qword_1802D5D90);
  }
  return a1;
}
