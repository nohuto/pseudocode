/*
 * XREFs of sub_14002B070 @ 0x14002B070
 * Callers:
 *     sub_14002ADA4 @ 0x14002ADA4 (sub_14002ADA4.c)
 * Callees:
 *     sub_1400522FC @ 0x1400522FC (sub_1400522FC.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 */

__int64 __fastcall sub_14002B070(HANDLE TokenHandle, LPWSTR *StringSid)
{
  unsigned int v2; // esi
  PSID *v5; // rbx
  __int64 v7; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  TokenInformationLength = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) && GetLastError() != 122 )
    return sub_1400522FC(
             retaddr,
             32LL,
             "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp");
  v5 = (PSID *)CoTaskMemAlloc(TokenInformationLength);
  if ( v5 )
  {
    if ( GetTokenInformation(TokenHandle, TokenUser, v5, TokenInformationLength, &TokenInformationLength) )
    {
      if ( *StringSid )
      {
        LocalFree(*StringSid);
        *StringSid = 0LL;
      }
      StringSid[1] = (LPWSTR)-1LL;
      StringSid[2] = (LPWSTR)-1LL;
      if ( ConvertSidToStringSidW(*v5, StringSid) )
        goto LABEL_8;
      v7 = 37LL;
    }
    else
    {
      v7 = 36LL;
    }
    v2 = sub_1400522FC(retaddr, v7, "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp");
  }
  else
  {
    v2 = -2147024882;
    sub_14005231C(
      retaddr,
      35LL,
      "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      2147942414LL);
  }
LABEL_8:
  if ( v5 )
    CoTaskMemFree(v5);
  return v2;
}
