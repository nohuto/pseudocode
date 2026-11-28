/*
 * XREFs of ?SetEnterKeyForMix@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z @ 0x180157724
 * Callers:
 *     ?SetSelectedIndex@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D3D0 (-SetSelectedIndex@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180156BD0 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18015D4A8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSWubiIMEData::SetEnterKeyForMix(__int64 a1, unsigned int a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *(_DWORD *)(a1 + 88) )
  {
    if ( a2 <= 1 )
    {
      result = _SetDWORDValueInSubKey(
                 L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
                 L"WubiEnterKeyActionForMix",
                 a2);
      if ( result >= 0 )
        *(_DWORD *)(a1 + 88) = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
