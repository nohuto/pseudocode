/*
 * XREFs of ?SetSelectedIndex@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::SetSelectedIndex(
        SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *this)
{
  return CCHTIMEDataBase::SetCJKUIExtension(*((_QWORD *)this + 37));
}
