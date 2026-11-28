/*
 * XREFs of Wow64DetectMachineTypeInternal @ 0x18000642C
 * Callers:
 *     GetSystemWow64DirectoryW @ 0x1800061A0 (GetSystemWow64DirectoryW.c)
 *     Wow64SetThreadDefaultGuestMachine @ 0x1800063D0 (Wow64SetThreadDefaultGuestMachine.c)
 *     Wow64DetectMachineTypeInternal @ 0x18000642C (Wow64DetectMachineTypeInternal.c)
 *     ConstructKernelKeyPath @ 0x18002FC60 (ConstructKernelKeyPath.c)
 *     GetSystemWow64DirectoryA @ 0x18010A2E0 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     Wow64DetermineEnvironment @ 0x180006488 (Wow64DetermineEnvironment.c)
 */

__int64 Wow64DetectMachineTypeInternal()
{
  unsigned __int16 WOW32Reserved; // cx

  do
  {
    Wow64DetermineEnvironment();
    if ( CachedWow64ProcessEnvironment != 2 )
    {
      if ( CachedWow64ProcessEnvironment == 1 )
        return 332LL;
      if ( (unsigned int)(CachedWow64ProcessEnvironment - 3) > 1 )
        return 0LL;
      return (unsigned __int16)CachedMachine;
    }
    Wow64DetermineEnvironment();
  }
  while ( CachedWow64ProcessEnvironment != 2 );
  WOW32Reserved = (unsigned __int16)NtCurrentTeb()->WOW32Reserved;
  if ( !WOW32Reserved )
    return (unsigned __int16)DefaultGuestMachine;
  return WOW32Reserved;
}
