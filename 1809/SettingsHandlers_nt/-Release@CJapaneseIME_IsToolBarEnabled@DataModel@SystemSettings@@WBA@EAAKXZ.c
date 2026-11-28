/*
 * XREFs of ?Release@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180089550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
