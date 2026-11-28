/*
 * XREFs of IsUserAProtectedAdmin @ 0x18045575C
 * Callers:
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18045403C (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180454EA8 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     SHTestTokenMembership @ 0x1800B84E0 (SHTestTokenMembership.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 IsUserAProtectedAdmin()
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
