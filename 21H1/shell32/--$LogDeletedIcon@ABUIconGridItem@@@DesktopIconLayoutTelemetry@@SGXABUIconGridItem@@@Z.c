/*
 * XREFs of ??$LogDeletedIcon@ABUIconGridItem@@@DesktopIconLayoutTelemetry@@SGXABUIconGridItem@@@Z @ 0x699A7760
 * Callers:
 *     ?DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z @ 0x69D0CB9B (-DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z.c)
 * Callees:
 *     ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4 (-Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ.c)
 *     ?LogDeletedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A787F (-LogDeletedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z @ 0x69D0CE7E (-IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z.c)
 */

void __thiscall DesktopIconLayoutTelemetry::LogDeletedIcon<IconGridItem const &>(struct IconGridItem *this)
{
  DesktopIconLayoutTelemetry *v2; // ecx
  unsigned __int64 v3; // [esp-4h] [ebp-8h]

  LODWORD(v3) = this;
  if ( DesktopIconLayoutTelemetry::IsEnabled((unsigned __int8)this, v3) )
  {
    DesktopIconLayoutTelemetry::Instance();
    DesktopIconLayoutTelemetry::LogDeletedIcon_(v2, this);
  }
}
