/*
 * XREFs of ?Release@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800894E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 40);
}
