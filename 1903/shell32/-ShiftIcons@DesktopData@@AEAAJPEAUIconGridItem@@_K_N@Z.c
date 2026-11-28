/*
 * XREFs of ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180043868
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180042654 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180043698 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004388C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800C8D28 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 */

__int64 __fastcall DesktopData::ShiftIcons(DesktopData *this, struct IconGridItem *a2)
{
  if ( DesktopData::IsLinked(this) )
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService();
  return 0LL;
}
