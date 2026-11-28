/*
 * XREFs of IsUserAProtectedAdmin @ 0x18042FEEC
 * Callers:
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E9B0 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18042F6B8 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     SHTestTokenMembership @ 0x1800ACE80 (SHTestTokenMembership.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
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
