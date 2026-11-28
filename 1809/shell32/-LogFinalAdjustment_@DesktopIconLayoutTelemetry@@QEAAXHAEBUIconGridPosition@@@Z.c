/*
 * XREFs of ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridPosition@@@Z @ 0x18055462C
 * Callers:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180062E84 (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800297E4 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogFinalAdjustment_(
        DesktopIconLayoutTelemetry *this,
        int a2,
        const struct IconGridPosition *a3)
{
  __int64 v3; // rdi
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-38h] BYREF
  const struct IconGridPosition *v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  v3 = a2;
  if ( **((_DWORD **)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                       (__int64)this,
                       (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
        + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, off_1805B2B40[v3]);
    v10 = 0;
    v8 = a3;
    v9 = 12;
    TlgWrite(v5, &unk_1805F0C52, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
