/*
 * XREFs of ?get_IsApplicable@CPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800613C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180060718 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPrimaryMsaAdminNoPolicyString::get_IsApplicable(
        SystemSettings::DataModel::CPrimaryMsaAdminNoPolicyString *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x15) == 5;
  return 0LL;
}
