/*
 * XREFs of SiIsValidDiskDevice @ 0x1802A3F4C
 * Callers:
 *     SiGetEfiSystemDevice @ 0x1802A3674 (SiGetEfiSystemDevice.c)
 * Callees:
 *     _wcsicmp @ 0x18015E504 (_wcsicmp.c)
 *     _wcsnicmp @ 0x18015E51C (_wcsnicmp.c)
 */

char __fastcall SiIsValidDiskDevice(wchar_t *String1, wchar_t *a2)
{
  wchar_t *v4; // rcx
  wchar_t v5; // ax
  int v7; // edx

  if ( wcsicmp(a2, L"Directory") && wcsicmp(a2, L"SymbolicLink") )
    return 0;
  if ( wcsnicmp(String1, L"Harddisk", 8uLL) )
    return 0;
  v4 = String1 + 8;
  v5 = String1[8];
  if ( !v5 )
    return 0;
  if ( v5 == 48 )
  {
    if ( String1[9] )
      return 0;
  }
  else
  {
    v7 = 0;
    while ( v5 )
    {
      if ( (unsigned __int16)(v5 - 48) > 9u )
        return 0;
      if ( (unsigned int)++v7 > 0xA )
        return 0;
      v5 = *++v4;
    }
  }
  return 1;
}
