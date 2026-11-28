/*
 * XREFs of _wcsicmp @ 0x180155C04
 * Callers:
 *     StringEquals @ 0x180245E7C (StringEquals.c)
 *     PathDecompose @ 0x1802466AC (PathDecompose.c)
 *     SiGetEspFromFirmware @ 0x1802A4F48 (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x1802A53E4 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x1802A5490 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
