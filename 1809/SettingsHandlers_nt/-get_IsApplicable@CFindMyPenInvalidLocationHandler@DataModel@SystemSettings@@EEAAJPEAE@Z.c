/*
 * XREFs of ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180060D20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180060124 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x1800608AC (-ShowPenSection@@YA_NXZ.c)
 *     ?_Initialize@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x180060B68 (-_Initialize@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801E9AE4 (InputTrackerUtils--GetPenLocation.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-38h] BYREF
  double v6; // [rsp+28h] [rbp-30h]

  SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::_Initialize(this);
  v3 = 0;
  v6 = 0.0;
  v5[0] = 0;
  InputTrackerUtils::GetPenLocation(v5);
  if ( !v5[0] || v6 > 60.0 || (GetCurrentState() & 0x20) == 0 )
  {
    if ( ShowPenSection() )
      v3 = 1;
  }
  *a2 = v3;
  return 0LL;
}
