/*
 * XREFs of _wcsicmp @ 0x18000C9D4
 * Callers:
 *     StringEndsWith @ 0x1801F3FD8 (StringEndsWith.c)
 *     StringEquals @ 0x1801F4058 (StringEquals.c)
 *     SiGetEspFromFirmware @ 0x18028C624 (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x18028CA18 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x18028CAC4 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
