/*
 * XREFs of SiIsValidWindowsBootEntry @ 0x1802A2418
 * Callers:
 *     SiGetEspFromFirmware @ 0x1802A1ED0 (SiGetEspFromFirmware.c)
 * Callees:
 *     _wcsicmp @ 0x180164904 (_wcsicmp.c)
 *     wcsnlen_0 @ 0x180168277 (wcsnlen_0.c)
 */

bool __fastcall SiIsValidWindowsBootEntry(__int64 a1, __int64 a2)
{
  const wchar_t *v3; // rcx
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 20) )
  {
    if ( (*(_BYTE *)(a1 + 12) & 4) != 0 && *(_DWORD *)(a1 + 24) >= 0x18u )
      return 1;
    v3 = (const wchar_t *)(a2
                         + 12
                         + 2
                         * (wcsnlen_0((const wchar_t *)(a2 + 12), (unsigned __int64)*(unsigned int *)(a2 + 4) >> 1) + 1));
    if ( (unsigned __int64)v3 < (unsigned __int64)*(unsigned int *)(a2 + 4) + a2 + 12
      && !wcsicmp(v3, L"\\EFI\\Microsoft\\Boot\\bootmgfw.efi") )
    {
      return 1;
    }
  }
  return result;
}
