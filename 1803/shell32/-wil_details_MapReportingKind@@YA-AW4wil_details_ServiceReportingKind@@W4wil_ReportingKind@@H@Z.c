/*
 * XREFs of ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x18003F690
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003CC34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003E8A8 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v3; // cl

  switch ( a1 )
  {
    case 0:
      return 255LL;
    case 1:
      return a2 == 0 ? 4 : 0;
    case 2:
      return a2 != 0 ? 1 : 5;
    case 3:
      return a2 != 0 ? 2 : 6;
    case 4:
      return a2 != 0 ? 3 : 7;
    case 5:
      return a2 != 0 ? 8 : 10;
  }
  if ( a1 != 6 )
  {
    v3 = a1 - 100;
    if ( v3 <= 0x31u )
      return v3 + (a2 != 0 ? 100 : 150);
    return 255LL;
  }
  return a2 != 0 ? 9 : 11;
}
