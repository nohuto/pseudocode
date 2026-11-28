/*
 * XREFs of ?SetValue@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::SetValue(
        CCHSIMEDataBase **this,
        bool a2)
{
  return CCHSIMEDataBase::SetCandidateWindowContextMenuEnabled(this[30], a2);
}
