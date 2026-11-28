/*
 * XREFs of ?SetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::SetValue(
        CCHTBopomofoIMEData **this,
        bool a2)
{
  return CCHTBopomofoIMEData::SetPromptAssociatedPhrases(this[31], a2);
}
