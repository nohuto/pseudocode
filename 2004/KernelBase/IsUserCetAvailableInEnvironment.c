/*
 * XREFs of IsUserCetAvailableInEnvironment @ 0x180107CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl IsUserCetAvailableInEnvironment(DWORD UserCetEnvironment)
{
  char SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  return !UserCetEnvironment
      && NtQuerySystemInformation(SystemShadowStackInformation, &SystemInformation, 4u, 0LL) >= 0
      && (SystemInformation & 2) != 0;
}
