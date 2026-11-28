/*
 * XREFs of _wcsicmp @ 0x18000C7D4
 * Callers:
 *     StringEndsWith @ 0x1801F4258 (StringEndsWith.c)
 *     StringEquals @ 0x1801F42D8 (StringEquals.c)
 *     SiGetEspFromFirmware @ 0x18028848C (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x180288880 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x18028892C (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
