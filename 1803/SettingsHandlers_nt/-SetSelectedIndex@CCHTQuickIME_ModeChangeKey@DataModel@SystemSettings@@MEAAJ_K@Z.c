/*
 * XREFs of ?SetSelectedIndex@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::SetSelectedIndex(
        SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey *this)
{
  return CCHTIMEDataBase::SetModeChangeKey(*((_QWORD *)this + 37));
}
