/*
 * XREFs of ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x1805557B4
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18002AEE8 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800297E4 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::NewDesktopCreated_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // r10
  __int64 v5; // rax
  int v6; // edx
  TraceLoggingHProvider v7; // r11
  __int16 v8; // [rsp+30h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v11[16]; // [rsp+70h] [rbp-9h] BYREF
  char *v12; // [rsp+80h] [rbp+7h]
  int v13; // [rsp+88h] [rbp+Fh]
  int v14; // [rsp+8Ch] [rbp+13h]
  __int64 v15; // [rsp+90h] [rbp+17h]
  int v16; // [rsp+98h] [rbp+1Fh]
  int v17; // [rsp+9Ch] [rbp+23h]
  __int16 *v18; // [rsp+A0h] [rbp+27h]
  int v19; // [rsp+A8h] [rbp+2Fh]
  int v20; // [rsp+ACh] [rbp+33h]
  __int64 v21; // [rsp+B0h] [rbp+37h]
  int v22; // [rsp+B8h] [rbp+3Fh]
  int v23; // [rsp+BCh] [rbp+43h]

  if ( **((_DWORD **)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                       (__int64)this,
                       (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
        + 1) > 5u )
  {
    v3 = &pszStart;
    if ( *(_QWORD *)a2 )
      v3 = *(const WCHAR **)a2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v3);
    if ( *((_QWORD *)a2 + 1) )
      v4 = (const WCHAR *)*((_QWORD *)a2 + 1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, v4);
    v5 = *((_QWORD *)a2 + 4);
    v6 = *((unsigned __int16 *)a2 + 8);
    v14 = 0;
    v17 = 0;
    v20 = 0;
    v15 = v5;
    v16 = 16 * v6;
    v18 = &v8;
    v21 = *((_QWORD *)a2 + 5);
    v23 = 0;
    v22 = 4 * v6;
    v12 = (char *)a2 + 16;
    v13 = 2;
    v8 = v6;
    v19 = 2;
    TlgWrite(v7, &unk_1805F10B4, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
