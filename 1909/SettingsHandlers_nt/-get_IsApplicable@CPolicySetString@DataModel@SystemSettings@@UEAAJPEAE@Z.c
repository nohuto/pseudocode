/*
 * XREFs of ?get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180077360
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180076584 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPolicySetString::get_IsApplicable(
        SystemSettings::DataModel::CPolicySetString *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x10) != 0;
  return 0LL;
}
