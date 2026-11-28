/*
 * XREFs of ?get_IsApplicable@JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180062540
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldShowNewImeSettingDescription@CJapaneseIMEData@@QEAA_NXZ @ 0x180062E24 (-ShouldShowNewImeSettingDescription@CJapaneseIMEData@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin::get_IsApplicable(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *this,
        unsigned __int8 *a2)
{
  *a2 = CJapaneseIMEData::ShouldShowNewImeSettingDescription(this);
  return 0LL;
}
