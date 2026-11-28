/*
 * XREFs of ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x180555698
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18002AEE8 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800297E4 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopMatchFound_(
        DesktopIconLayoutTelemetry *this,
        const unsigned __int16 *a2,
        const struct DesktopDataForTracelog *a3)
{
  const WCHAR *v5; // rdx
  const WCHAR *v6; // r10
  int v7; // edx
  TraceLoggingHProvider v8; // r11
  __int16 v9; // [rsp+30h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp-9h] BYREF
  char *v14; // [rsp+90h] [rbp+7h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  __int64 v16; // [rsp+A0h] [rbp+17h]
  int v17; // [rsp+A8h] [rbp+1Fh]
  int v18; // [rsp+ACh] [rbp+23h]
  __int16 *v19; // [rsp+B0h] [rbp+27h]
  __int64 v20; // [rsp+B8h] [rbp+2Fh]
  __int64 v21; // [rsp+C0h] [rbp+37h]
  int v22; // [rsp+C8h] [rbp+3Fh]
  int v23; // [rsp+CCh] [rbp+43h]

  if ( **((_DWORD **)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                       (__int64)this,
                       (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
        + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, a2);
    v5 = &pszStart;
    if ( *(_QWORD *)a3 )
      v5 = *(const WCHAR **)a3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v5);
    if ( *((_QWORD *)a3 + 1) )
      v6 = (const WCHAR *)*((_QWORD *)a3 + 1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v6);
    v7 = *((unsigned __int16 *)a3 + 8);
    v16 = *((_QWORD *)a3 + 4);
    v17 = 16 * v7;
    v19 = &v9;
    v21 = *((_QWORD *)a3 + 5);
    v22 = 4 * v7;
    v14 = (char *)a3 + 16;
    v15 = 2LL;
    v18 = 0;
    v9 = v7;
    v20 = 2LL;
    v23 = 0;
    TlgWrite(v8, &unk_1805F101C, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
