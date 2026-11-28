/*
 * XREFs of ?AddRef@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@W7EAAKXZ @ 0x180083D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::AddRef((SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink *)(a1 - 8));
}
