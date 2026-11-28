/*
 * XREFs of ?get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180190AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180191AA8 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationOffLink::get_IsApplicable(
        SystemSettings::DataModel::CLocationOffLink *this,
        bool *a2)
{
  *a2 = (GetCurrentState(this) & 8) == 0;
  return 0LL;
}
