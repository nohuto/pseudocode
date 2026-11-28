/*
 * XREFs of ??$LogAddUnmappedIcon@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition@@@Z @ 0x18000A75C
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x18000A654 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z @ 0x18000A790 (-LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18002E360 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18002E384 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogAddUnmappedIcon<IconGridPosition &>(
        struct IconGridPosition *a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  DesktopIconLayoutTelemetry *v4; // rcx

  if ( DesktopIconLayoutTelemetry::IsEnabled((unsigned __int8)a1, a2) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v3,
      lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::LogAddUnmappedIcon_(v4, a1);
  }
}
