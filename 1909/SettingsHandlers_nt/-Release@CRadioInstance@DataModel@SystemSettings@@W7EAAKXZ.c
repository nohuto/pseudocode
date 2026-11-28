/*
 * XREFs of ?Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800A1FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release(a1 - 8);
}
