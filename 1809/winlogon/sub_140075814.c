/*
 * XREFs of sub_140075814 @ 0x140075814
 * Callers:
 *     sub_140075374 @ 0x140075374 (sub_140075374.c)
 * Callees:
 *     sub_140015510 @ 0x140015510 (sub_140015510.c)
 *     sub_140073E1C @ 0x140073E1C (sub_140073E1C.c)
 *     sub_140074170 @ 0x140074170 (sub_140074170.c)
 */

__int64 __fastcall sub_140075814(HANDLE hExistingToken, _DWORD *a2)
{
  int LastError; // ebx
  DWORD ReturnLength; // [rsp+58h] [rbp+28h] BYREF
  void *TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0;
  TokenHandle = 0LL;
  sub_140073E1C(&TokenHandle);
  if ( DuplicateTokenEx(hExistingToken, 0xEu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    ReturnLength = 0;
    LODWORD(TokenInformation) = 0;
    LastError = sub_140015510(TokenHandle, &ReturnLength, &TokenInformation);
    if ( LastError >= 0 )
    {
      if ( ReturnLength )
      {
        *a2 = sub_140074170(TokenHandle);
      }
      else
      {
        TokenInformation = 0LL;
        ReturnLength = 8;
        sub_140073E1C(&TokenInformation);
        if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, ReturnLength, &ReturnLength)
          && TokenInformation )
        {
          *a2 = sub_140074170(TokenInformation);
        }
        sub_140073E1C(&TokenInformation);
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
  sub_140073E1C(&TokenHandle);
  return (unsigned int)LastError;
}
