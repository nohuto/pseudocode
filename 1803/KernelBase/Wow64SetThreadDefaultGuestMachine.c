/*
 * XREFs of Wow64SetThreadDefaultGuestMachine @ 0x1800590A0
 * Callers:
 *     <none>
 * Callees:
 *     Wow64DetermineEnvironment @ 0x1800590F8 (Wow64DetermineEnvironment.c)
 */

USHORT __cdecl Wow64SetThreadDefaultGuestMachine(USHORT Machine)
{
  USHORT result; // ax

  Wow64DetermineEnvironment();
  if ( CachedWow64ProcessEnvironment != 2 )
    return Wow64DetectMachineTypeInternal();
  result = (USHORT)NtCurrentTeb()->WOW32Reserved;
  NtCurrentTeb()->WOW32Reserved = (PVOID)Machine;
  if ( !result )
    return DefaultGuestMachine;
  return result;
}
