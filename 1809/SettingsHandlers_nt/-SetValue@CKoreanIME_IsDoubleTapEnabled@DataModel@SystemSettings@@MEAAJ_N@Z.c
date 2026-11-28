/*
 * XREFs of ?SetValue@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::SetValue(CKoreanIMEData **this, bool a2)
{
  return CKoreanIMEData::SetDoubleTapEnabled(this[30], a2);
}
