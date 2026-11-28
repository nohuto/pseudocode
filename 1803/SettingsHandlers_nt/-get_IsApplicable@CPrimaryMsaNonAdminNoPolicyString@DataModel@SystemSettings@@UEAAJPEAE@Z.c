/*
 * XREFs of ?get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800613E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180060718 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPrimaryMsaNonAdminNoPolicyString::get_IsApplicable(
        SystemSettings::DataModel::CPrimaryMsaNonAdminNoPolicyString *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x15) == 1;
  return 0LL;
}
