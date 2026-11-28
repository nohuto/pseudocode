/*
 * XREFs of ?SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18015737C
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180131E54 (-DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013FDA0 (-Invoke@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18015D4A8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x180170AE8 (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

__int64 __fastcall CCHSPinyinIMEData::SetDoublePinyinSchemeDefaultType(__int64 a1, unsigned int a2)
{
  int v4; // edx

  v4 = 0;
  if ( a2 != *(_DWORD *)(a1 + 408) )
  {
    if ( (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(a2, 0LL) )
    {
      v4 = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"DoublePinyinScheme", a2);
      if ( v4 >= 0 )
        *(_DWORD *)(a1 + 408) = a2;
    }
  }
  return (unsigned int)v4;
}
