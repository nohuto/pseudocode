/*
 * XREFs of ??$LogIconOnScreenAdjust@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWorker@@@Z @ 0x699A77A5
 * Callers:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z @ 0x69950704 (-ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4 (-Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A7974 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z @ 0x69D0CE7E (-IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z.c)
 */

void __thiscall DesktopIconLayoutTelemetry::LogIconOnScreenAdjust<IconGridItemWorker &>(int this)
{
  DesktopIconLayoutTelemetry *v2; // ecx
  unsigned __int64 v3; // [esp-4h] [ebp-8h]

  LODWORD(v3) = this;
  if ( DesktopIconLayoutTelemetry::IsEnabled(this, v3) )
  {
    DesktopIconLayoutTelemetry::Instance();
    DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(v2, (const struct IconGridItem *)(this + 8));
  }
}
