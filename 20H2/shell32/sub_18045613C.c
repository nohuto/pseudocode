/*
 * XREFs of sub_18045613C @ 0x18045613C
 * Callers:
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 * Callees:
 *     SHTestTokenMembership @ 0x1800C31E0 (SHTestTokenMembership.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18045613C()
{
  unsigned int v0; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE TokenInformation; // [rsp+30h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-20h] BYREF
  DWORD ReturnLength; // [rsp+40h] [rbp-18h] BYREF

  v0 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    ReturnLength = 0;
    TokenInformation = 0LL;
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
    {
      v0 = SHTestTokenMembership(TokenInformation, 0x220u);
      CloseHandle(TokenInformation);
    }
    CloseHandle(TokenHandle);
  }
  return v0;
}
