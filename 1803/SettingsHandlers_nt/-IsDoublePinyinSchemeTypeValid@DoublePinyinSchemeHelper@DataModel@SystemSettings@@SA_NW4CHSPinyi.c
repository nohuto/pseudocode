/*
 * XREFs of ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x180170AE8
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180131E54 (-DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180140210 (-Invoke@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__.c)
 *     ?SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18015737C (-SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18015AF40 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(unsigned int a1)
{
  return a1 <= 3 || a1 - 10 <= 9;
}
