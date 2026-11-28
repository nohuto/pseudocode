/*
 * XREFs of ?SetValue@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::SetValue(CJapaneseIMEData **this, bool a2)
{
  return CJapaneseIMEData::SetKanaInputEnabled(this[31], a2);
}
