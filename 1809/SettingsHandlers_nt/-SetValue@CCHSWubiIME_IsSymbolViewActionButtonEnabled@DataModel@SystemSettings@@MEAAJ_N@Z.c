/*
 * XREFs of ?SetValue@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::SetValue(
        CCHSIMEDataBase **this,
        bool a2)
{
  return CCHSIMEDataBase::SetCandidateWindowSymbolViewActionButtonEnabled(this[30], a2);
}
