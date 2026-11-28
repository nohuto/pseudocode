/*
 * XREFs of ?SetValue@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18004A5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::SetValue(
        SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *this,
        bool a2)
{
  return CIMECommonLogic::SetImeStatusNotificationEnabled(this, a2);
}
