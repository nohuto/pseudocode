/*
 * XREFs of ?SetSelectedIndex@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::SetSelectedIndex(
        SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode *this,
        __int64 a2)
{
  return CCHTIMEDataBase::SetDefaultInputMode(*((_QWORD *)this + 37), a2);
}
