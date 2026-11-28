/*
 * XREFs of sub_1805584F0 @ 0x1805584F0
 * Callers:
 *     sub_18028CAAC @ 0x18028CAAC (sub_18028CAAC.c)
 *     sub_1804ADABC @ 0x1804ADABC (sub_1804ADABC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1805585EC @ 0x1805585EC (sub_1805585EC.c)
 */

__int64 __fastcall sub_1805584F0(void *a1, void *a2)
{
  HANDLE CurrentProcess; // rax
  signed int v3; // ebx
  HANDLE Thread; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Token; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  Token = a2;
  Thread = a1;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 2u, &TokenHandle) || (v3 = sub_180036360(), v3 >= 0) )
  {
    Token = 0LL;
    if ( DuplicateTokenEx(TokenHandle, 0x84u, 0LL, SecurityImpersonation, TokenImpersonation, &Token)
      || (v3 = sub_180036360(), v3 >= 0) )
    {
      v3 = sub_1805585EC(Token);
      if ( v3 >= 0 )
      {
        if ( SetThreadToken(&Thread, Token) )
          v3 = 0;
        else
          v3 = sub_180036360();
      }
      CloseHandle(Token);
    }
    CloseHandle(TokenHandle);
  }
  return (unsigned int)v3;
}
