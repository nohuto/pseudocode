/*
 * XREFs of ?get_IsEnabled@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180053630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::get_IsEnabled(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this,
        bool *a2)
{
  *a2 = *(_DWORD *)(*((_QWORD *)this + 31) + 48LL) == 0;
  return 0LL;
}
