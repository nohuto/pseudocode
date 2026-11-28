/*
 * XREFs of ?Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800A1990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release((volatile signed __int64 *)(a1 - 8));
}
