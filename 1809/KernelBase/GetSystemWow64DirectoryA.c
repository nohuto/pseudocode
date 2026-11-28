/*
 * XREFs of GetSystemWow64DirectoryA @ 0x180101E80
 * Callers:
 *     <none>
 * Callees:
 *     Wow64DetectMachineTypeInternal @ 0x18005DA3C (Wow64DetectMachineTypeInternal.c)
 */

UINT __stdcall GetSystemWow64DirectoryA(LPSTR lpBuffer, UINT uSize)
{
  WORD v4; // ax

  v4 = Wow64DetectMachineTypeInternal();
  return GetSystemWow64Directory2A(lpBuffer, uSize, v4);
}
