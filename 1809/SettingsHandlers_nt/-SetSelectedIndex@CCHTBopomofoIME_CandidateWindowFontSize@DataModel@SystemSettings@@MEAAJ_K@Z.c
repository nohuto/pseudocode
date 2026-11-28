/*
 * XREFs of ?SetSelectedIndex@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180052970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize::SetSelectedIndex(
        SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize *this)
{
  return CCHTIMEDataBase::SetCandidateWindowFontSize(*((_QWORD *)this + 37));
}
