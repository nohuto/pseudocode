/*
 * XREFs of ??$LogAddUnmappedIcon@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWorker@@@Z @ 0x699A7740
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z @ 0x69D0C567 (-AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4 (-Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ.c)
 *     ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A780D (-LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z @ 0x69D0CE7E (-IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z.c)
 */

void __thiscall DesktopIconLayoutTelemetry::LogAddUnmappedIcon<IconGridItemWorker &>(int this)
{
  DesktopIconLayoutTelemetry *v2; // ecx
  unsigned __int64 v3; // [esp-4h] [ebp-8h]

  LODWORD(v3) = this;
  if ( DesktopIconLayoutTelemetry::IsEnabled(this, v3) )
  {
    DesktopIconLayoutTelemetry::Instance();
    DesktopIconLayoutTelemetry::LogAddUnmappedIcon_(v2, (const struct IconGridItem *)(this + 8));
  }
}
