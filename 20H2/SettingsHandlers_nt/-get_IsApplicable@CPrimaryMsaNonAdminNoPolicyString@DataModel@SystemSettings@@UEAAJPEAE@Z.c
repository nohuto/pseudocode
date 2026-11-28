/*
 * XREFs of ?get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180192730
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180193928 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPrimaryMsaNonAdminNoPolicyString::get_IsApplicable(
        SystemSettings::DataModel::CPrimaryMsaNonAdminNoPolicyString *this,
        bool *a2)
{
  *a2 = (GetCurrentState(this) & 0x15) == 1;
  return 0LL;
}
