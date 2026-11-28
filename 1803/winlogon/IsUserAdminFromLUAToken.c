/*
 * XREFs of IsUserAdminFromLUAToken @ 0x140056250
 * Callers:
 *     GetLockoutUserInfoFromToken @ 0x140055CC0 (GetLockoutUserInfoFromToken.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400546A0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     CheckAdminMembershipFromLUAToken @ 0x140054B0C (CheckAdminMembershipFromLUAToken.c)
 *     LUAIsElevatedToken @ 0x140067290 (LUAIsElevatedToken.c)
 */

__int64 __fastcall IsUserAdminFromLUAToken(HANDLE hExistingToken, _DWORD *a2)
{
  signed int LastError; // ebx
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
    LastError = LUAIsElevatedToken(TokenHandle);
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
