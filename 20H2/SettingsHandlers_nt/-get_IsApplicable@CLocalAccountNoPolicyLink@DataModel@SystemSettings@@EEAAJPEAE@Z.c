/*
 * XREFs of ?get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180192B80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180193928 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocalAccountNoPolicyLink::get_IsApplicable(
        SystemSettings::DataModel::CLocalAccountNoPolicyLink *this,
        bool *a2)
{
  *a2 = (GetCurrentState(this) & 0x13) == 0;
  return 0LL;
}
