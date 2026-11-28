/*
 * XREFs of GetSidStringFromToken @ 0x18004A9E8
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18004A960 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     IsCurrentUserAssignedAccessSingleAppClassicApp @ 0x1800CC0CC (IsCurrentUserAssignedAccessSingleAppClassicApp.c)
 *     IsUserTokenAssignedAccessConfigured @ 0x1800CC120 (IsUserTokenAssignedAccessConfigured.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015C2D0 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803F7CBC (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800846D8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetSidStringFromToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  const char *v4; // r9
  PSID *v5; // rbx
  const char *v6; // r9
  unsigned int LastError; // edi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SIZE_T cb; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(cb) = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&cb) && GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x20,
             (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
             v4);
  v5 = (PSID *)CoTaskMemAlloc((unsigned int)cb);
  if ( !v5 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_7;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v5, cb, (PDWORD)&cb) )
  {
    v9 = 36LL;
LABEL_14:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v6);
    goto LABEL_7;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(StringSid);
  StringSid[1] = (LPWSTR)-1LL;
  StringSid[2] = (LPWSTR)-1LL;
  if ( !ConvertSidToStringSidW(*v5, StringSid) )
  {
    v9 = 37LL;
    goto LABEL_14;
  }
  LastError = 0;
LABEL_7:
  if ( v5 )
    CoTaskMemFree(v5);
  return LastError;
}
