/*
 * XREFs of ?SetWidthKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_WidthKeyAssign@@@Z @ 0x180158FA0
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18014AB00 (-SetProperty@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18015D4A8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetWidthKeyAssign(__int64 a1, unsigned int a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *(_DWORD *)(a1 + 108) )
  {
    if ( a2 <= 1 )
    {
      result = _SetDWORDValueInSubKey(
                 L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
                 L"EnableFullHalfWidthSwitchKey",
                 a2);
      if ( result >= 0 )
        *(_DWORD *)(a1 + 108) = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
