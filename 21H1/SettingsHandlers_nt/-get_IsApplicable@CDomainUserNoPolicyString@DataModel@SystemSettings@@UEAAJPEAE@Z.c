/*
 * XREFs of ?get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18018EE90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180190198 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDomainUserNoPolicyString::get_IsApplicable(
        SystemSettings::DataModel::CDomainUserNoPolicyString *this,
        bool *a2)
{
  *a2 = (GetCurrentState(this) & 0x12) == 2;
  return 0LL;
}
