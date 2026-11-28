/*
 * XREFs of ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x18007F680
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18007E360 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18007F4B0 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18007B824 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18007F6A4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 */

__int64 __fastcall DesktopData::ShiftIcons(DesktopData *this, struct IconGridItem *a2)
{
  __int64 v2; // rcx

  if ( DesktopData::IsLinked(this) )
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v2);
  return 0LL;
}
