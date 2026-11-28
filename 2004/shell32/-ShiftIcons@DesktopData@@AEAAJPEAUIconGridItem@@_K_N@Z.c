/*
 * XREFs of ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180043A30
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180042270 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800437FC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180041734 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180043A60 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 */

__int64 __fastcall DesktopData::ShiftIcons(DesktopData *this, struct IconGridItem *a2)
{
  if ( DesktopData::IsLinked(this) )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
      0,
      0);
  return 0LL;
}
