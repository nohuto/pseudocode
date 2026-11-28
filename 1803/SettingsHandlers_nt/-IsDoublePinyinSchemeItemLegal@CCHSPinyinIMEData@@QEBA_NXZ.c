/*
 * XREFs of ?IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180155FAC
 * Callers:
 *     ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013E010 (-HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sys_ea_18013E010.c)
 * Callees:
 *     ?IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180155FF0 (-IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180156040 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 */

char __fastcall CCHSPinyinIMEData::IsDoublePinyinSchemeItemLegal(CCHSPinyinIMEData *this)
{
  char v1; // bl
  CCHSPinyinIMEData *v2; // r11

  v1 = 1;
  if ( (unsigned __int64)(*((_QWORD *)this + 40) - 1LL) > 0x1F )
    return 0;
  if ( !CCHSPinyinIMEData::IsDoublePinyinSchemeNameLegal(this)
    || !CCHSPinyinIMEData::IsDoublePinyinSchemeSchemeLegal(v2) )
  {
    return 0;
  }
  return v1;
}
