/*
 * XREFs of _wcsicmp @ 0x18015E504
 * Callers:
 *     StringEquals @ 0x180244E8C (StringEquals.c)
 *     PathDecompose @ 0x1802456BC (PathDecompose.c)
 *     SiGetEspFromFirmware @ 0x1802A3AB0 (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x1802A3F4C (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x1802A3FF8 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
