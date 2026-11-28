/*
 * XREFs of ?SetValue@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::SetValue(
        CCHTIMEDataBase **this,
        bool a2)
{
  return CCHTIMEDataBase::SetAssociatedPhraseEnabled(this[30], a2);
}
