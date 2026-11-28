/*
 * XREFs of ?AddRef@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180083E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::AddRef((SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink *)(a1 - 32));
}
