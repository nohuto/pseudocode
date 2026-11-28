/*
 * XREFs of ?LoadFromResource@String@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801829B0
 * Callers:
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180182A48 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 *     ?PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CAJXZ @ 0x1801D010C (-PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::LoadFromResource(UINT uID, char *a2)
{
  unsigned int StringW; // eax
  const char *v4; // r9
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const void *Buffer; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    StringW = LoadStringW((HINSTANCE)&_ImageBase, uID, (LPWSTR)&Buffer, 0);
    if ( StringW )
    {
      std::wstring::assign(a2, Buffer, StringW);
      result = 0LL;
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x537,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                 v4);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v6);
  }
  return result;
}
