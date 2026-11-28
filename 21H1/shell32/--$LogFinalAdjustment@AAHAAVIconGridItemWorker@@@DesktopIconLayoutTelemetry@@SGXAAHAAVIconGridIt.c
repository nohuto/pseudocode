/*
 * XREFs of ??$LogFinalAdjustment@AAHAAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAHAAVIconGridItemWorker@@@Z @ 0x699A777D
 * Callers:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z @ 0x69950704 (-ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4 (-Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QAEXHABUIconGridItem@@@Z @ 0x699A78F1 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QAEXHABUIconGridItem@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z @ 0x69D0CE7E (-IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogFinalAdjustment<int &,IconGridItemWorker &>(int *a1, int a2)
{
  DesktopIconLayoutTelemetry *v4; // ecx
  unsigned __int64 v5; // [esp-4h] [ebp-10h]

  LODWORD(v5) = a1;
  if ( DesktopIconLayoutTelemetry::IsEnabled((unsigned __int8)a1, v5) )
  {
    DesktopIconLayoutTelemetry::Instance();
    DesktopIconLayoutTelemetry::LogFinalAdjustment_(v4, *a1, (const struct IconGridItem *)(a2 + 8));
  }
}
