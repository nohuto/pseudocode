/*
 * XREFs of GetSidStringFromToken @ 0x140029FC0
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400294DC (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x14005807C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005809C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSidStringFromToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  unsigned int LastError; // esi
  const char *v5; // r9
  PSID *v6; // rbx
  const char *v7; // r9
  __int64 v9; // rdx
  int ReturnLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+50h] [rbp+18h] BYREF

  LastError = 0;
  TokenInformationLength = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) && GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x20,
             (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
             v5);
  v6 = (PSID *)CoTaskMemAlloc(TokenInformationLength);
  if ( v6 )
  {
    if ( GetTokenInformation(TokenHandle, TokenUser, v6, TokenInformationLength, &TokenInformationLength) )
    {
      if ( *StringSid )
      {
        LocalFree(*StringSid);
        *StringSid = 0LL;
      }
      StringSid[1] = (LPWSTR)-1LL;
      StringSid[2] = (LPWSTR)-1LL;
      if ( ConvertSidToStringSidW(*v6, StringSid) )
        goto LABEL_8;
      v9 = 37LL;
    }
    else
    {
      v9 = 36LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v7);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8007000ELL,
      ReturnLength);
  }
LABEL_8:
  if ( v6 )
    CoTaskMemFree(v6);
  return LastError;
}
