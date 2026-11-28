/*
 * XREFs of ?AddRef@CCHSPinyinIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800836A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::AddRef((SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink *)(a1 - 8));
}
