/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014CE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_DefaultMode::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_DefaultMode *this)
{
  return CCHSIMEDataBase::SetDefaultMode(*((_QWORD *)this + 37));
}
