/*
 * XREFs of sub_18023D03C @ 0x18023D03C
 * Callers:
 *     sub_18023CCE0 @ 0x18023CCE0 (sub_18023CCE0.c)
 * Callees:
 *     SHTestTokenMembership @ 0x1800C31E0 (SHTestTokenMembership.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023D03C(BOOL *a1)
{
  unsigned int v1; // ebx
  HANDLE CurrentProcess; // rax
  BOOL v4; // eax
  HANDLE v5; // rcx
  HANDLE TokenInformation; // [rsp+30h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-20h] BYREF
  DWORD ReturnLength; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  *a1 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    ReturnLength = 0;
    TokenInformation = 0LL;
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
    {
      v4 = SHTestTokenMembership(TokenInformation, 0x220u);
      v5 = TokenInformation;
      v1 = 1;
      *a1 = v4;
      CloseHandle(v5);
    }
    CloseHandle(TokenHandle);
  }
  return v1;
}
