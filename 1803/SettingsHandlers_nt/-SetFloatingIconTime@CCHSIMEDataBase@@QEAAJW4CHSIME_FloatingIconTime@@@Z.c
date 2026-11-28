/*
 * XREFs of ?SetFloatingIconTime@CCHSIMEDataBase@@QEAAJW4CHSIME_FloatingIconTime@@@Z @ 0x180157770
 * Callers:
 *     ?SetSelectedIndex@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D3F0 (-SetSelectedIndex@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180156710 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18015D4A8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSIMEDataBase::SetFloatingIconTime(__int64 a1, unsigned int a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *(_DWORD *)(a1 + 32) )
  {
    if ( !a2 || a2 == 1000 || a2 == 3000 )
    {
      result = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Floating Icon Time Key", a2);
      if ( result >= 0 )
        *(_DWORD *)(a1 + 32) = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
