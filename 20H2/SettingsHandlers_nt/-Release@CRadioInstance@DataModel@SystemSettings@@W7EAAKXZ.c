/*
 * XREFs of ?Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800181D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall SystemSettings::DataModel::CRadioInstance::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release((SystemSettings::Personalization::ThemeSettingItem *)(a1 - 8));
}
