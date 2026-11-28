/*
 * XREFs of ?AddRef@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180083900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::AddRef((SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink *)(a1 - 32));
}
