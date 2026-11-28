/*
 * XREFs of Wow64DetectMachineTypeInternal @ 0x180059038
 * Callers:
 *     ConstructKernelKeyPath @ 0x180031860 (ConstructKernelKeyPath.c)
 *     GetSystemWow64DirectoryW @ 0x180058E90 (GetSystemWow64DirectoryW.c)
 *     Wow64DetectMachineTypeInternal @ 0x180059038 (Wow64DetectMachineTypeInternal.c)
 *     Wow64SetThreadDefaultGuestMachine @ 0x1800590A0 (Wow64SetThreadDefaultGuestMachine.c)
 *     GetSystemWow64DirectoryA @ 0x1800EA5D0 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     Wow64DetermineEnvironment @ 0x1800590F8 (Wow64DetermineEnvironment.c)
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
