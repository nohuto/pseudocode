/*
 * XREFs of ?AddRef@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800839D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::AddRef((SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink *)(a1 - 16));
}
