/*
 * XREFs of ?SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x1801669A4
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013E6DC (-DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014DB20 (-Invoke@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180165D40 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18016D3D8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18016F63C (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

__int64 __fastcall CCHSPinyinIMEData::SetDoublePinyinSchemeDefaultType(__int64 a1, unsigned int a2)
{
  int v4; // edx

  v4 = 0;
  if ( a2 != *(_DWORD *)(a1 + 416) )
  {
    if ( (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(a2) )
    {
      v4 = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"DoublePinyinScheme", a2);
      if ( v4 >= 0 )
        *(_DWORD *)(a1 + 416) = a2;
    }
  }
  return (unsigned int)v4;
}
