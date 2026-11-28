/*
 * XREFs of SetThreadIL @ 0x18052D50C
 * Callers:
 *     SHExtCoCreateLocalServerLowIL @ 0x180263984 (SHExtCoCreateLocalServerLowIL.c)
 *     ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x180486194 (-_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     SetTokenIL @ 0x18052D604 (SetTokenIL.c)
 */

__int64 __fastcall SetThreadIL(void *a1, void *a2)
{
  HANDLE CurrentProcess; // rax
  signed int Error; // ebx
  HANDLE Thread; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Token; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  Token = a2;
  Thread = a1;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 2u, &TokenHandle) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Token = 0LL;
    if ( DuplicateTokenEx(TokenHandle, 0x84u, 0LL, SecurityImpersonation, TokenImpersonation, &Token)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = SetTokenIL(Token);
      if ( Error >= 0 )
      {
        if ( SetThreadToken(&Thread, Token) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      CloseHandle(Token);
    }
    CloseHandle(TokenHandle);
  }
  return (unsigned int)Error;
}
