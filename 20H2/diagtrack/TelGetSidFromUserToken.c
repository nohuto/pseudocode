/*
 * XREFs of TelGetSidFromUserToken @ 0x18024705C
 * Callers:
 *     TelGetUserSid @ 0x18024713C (TelGetUserSid.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall TelGetSidFromUserToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  PSID *v4; // rdi
  DWORD LastError; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+50h] [rbp+18h] BYREF

  TokenInformationLength = 0;
  GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  v4 = (PSID *)operator new(TokenInformationLength);
  if ( GetTokenInformation(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength) )
  {
    if ( !ConvertSidToStringSidW(*v4, StringSid) )
    {
      LastError = GetLastError();
      if ( LastError )
      {
        v6 = 1421LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v6,
                 (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
                 (const char *)LastError);
      }
    }
  }
  else
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v6 = 1415LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v6,
               (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
               (const char *)LastError);
    }
  }
  return 0LL;
}
