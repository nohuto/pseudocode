/*
 * XREFs of ?GetValue@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180050E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::GetValue(
        SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *this)
{
  return CIMECommonLogic::IsImeStatusNotificationEnabled(this);
}
