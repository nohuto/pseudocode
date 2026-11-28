/*
 * XREFs of ??1DoublePinyinSchemeSettingNotificationItem@@QEAA@XZ @ 0x18012827C
 * Callers:
 *     _SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::DoGetValue_::_1_::dtor$2 @ 0x18013200C (_SystemSettings--DataModel--CCHSPinyinIME_DoublePinyinSchemeCollectionSetting--DoGetValue_--_1_-.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall DoublePinyinSchemeSettingNotificationItem::~DoublePinyinSchemeSettingNotificationItem(void **this)
{
  std::wstring::_Tidy(this + 5, 1, 0LL);
  std::wstring::_Tidy(this, 1, 0LL);
}
