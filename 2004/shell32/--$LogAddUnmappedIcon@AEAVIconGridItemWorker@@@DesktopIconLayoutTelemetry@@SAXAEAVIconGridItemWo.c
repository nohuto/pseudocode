/*
 * XREFs of ??$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z @ 0x1800166BC
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1800165B4 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x1800166F0 (-LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800418F4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180041918 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogAddUnmappedIcon<IconGridItemWorker &>(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  DesktopIconLayoutTelemetry *v4; // rcx

  if ( DesktopIconLayoutTelemetry::IsEnabled(a1, a2) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v3,
      _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::LogAddUnmappedIcon_(v4, (const struct IconGridItem *)(a1 + 16));
  }
}
