/*
 * XREFs of ?SetSelectedIndex@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::SetSelectedIndex(
        SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage *this)
{
  return CCHTBopomofoIMEData::SetOutputLanguage(*((_QWORD *)this + 37));
}
