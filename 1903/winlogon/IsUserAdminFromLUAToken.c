/*
 * XREFs of IsUserAdminFromLUAToken @ 0x1400804C4
 * Callers:
 *     GetLockoutUserInfoFromToken @ 0x140080024 (GetLockoutUserInfoFromToken.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x140025CB8 (LUAIsElevatedToken.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x14007EAAC (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     CheckAdminMembershipFromLUAToken @ 0x14007EE28 (CheckAdminMembershipFromLUAToken.c)
 */

__int64 __fastcall IsUserAdminFromLUAToken(HANDLE hExistingToken, _DWORD *a2)
{
  int LastError; // ebx
  DWORD ReturnLength; // [rsp+58h] [rbp+28h] BYREF
  void *TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0;
  TokenHandle = 0LL;
  SH<void *,SH_HANDLE>::Reset(&TokenHandle);
  if ( DuplicateTokenEx(hExistingToken, 0xEu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    ReturnLength = 0;
    LODWORD(TokenInformation) = 0;
    LastError = LUAIsElevatedToken(TokenHandle, &ReturnLength, &TokenInformation);
    if ( LastError >= 0 )
    {
      if ( ReturnLength )
      {
        *a2 = CheckAdminMembershipFromLUAToken(TokenHandle);
      }
      else
      {
        TokenInformation = 0LL;
        ReturnLength = 8;
        SH<void *,SH_HANDLE>::Reset(&TokenInformation);
        if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, ReturnLength, &ReturnLength)
          && TokenInformation )
        {
          *a2 = CheckAdminMembershipFromLUAToken(TokenInformation);
        }
        SH<void *,SH_HANDLE>::Reset(&TokenInformation);
      }
    }
  }
  else if ( (int)GetLastError() > 0 )
  {
    LastError = (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    LastError = GetLastError();
  }
  SH<void *,SH_HANDLE>::Reset(&TokenHandle);
  return (unsigned int)LastError;
}
