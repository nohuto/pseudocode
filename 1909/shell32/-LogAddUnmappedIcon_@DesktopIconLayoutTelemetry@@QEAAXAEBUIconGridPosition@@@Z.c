/*
 * XREFs of ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z @ 0x180557DC0
 * Callers:
 *     ??$LogAddUnmappedIcon@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition@@@Z @ 0x1805574AC (--$LogAddUnmappedIcon@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition.c)
 * Callees:
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18007A718 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogAddUnmappedIcon_(
        DesktopIconLayoutTelemetry *this,
        const struct IconGridPosition *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  const struct IconGridPosition *v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  v3 = (const struct _TlgProvider_t *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    v7 = 0;
    v5 = a2;
    v6 = 12;
    TlgWrite(v3, &unk_1805F49D8, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
