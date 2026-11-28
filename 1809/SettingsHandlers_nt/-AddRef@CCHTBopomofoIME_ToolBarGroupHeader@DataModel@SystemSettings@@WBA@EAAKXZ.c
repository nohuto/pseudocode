/*
 * XREFs of ?AddRef@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180083A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::AddRef((SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink *)(a1 - 16));
}
