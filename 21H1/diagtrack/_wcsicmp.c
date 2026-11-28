/*
 * XREFs of _wcsicmp @ 0x180164904
 * Callers:
 *     StringEquals @ 0x18024634C (StringEquals.c)
 *     PathDecompose @ 0x180246B7C (PathDecompose.c)
 *     SiGetEspFromFirmware @ 0x1802A1ED0 (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x1802A236C (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x1802A2418 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
