/*
 * XREFs of ?Release@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800895D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 40);
}
