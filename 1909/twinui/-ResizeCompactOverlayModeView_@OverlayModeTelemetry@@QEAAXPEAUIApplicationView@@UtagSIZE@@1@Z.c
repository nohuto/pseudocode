/*
 * XREFs of ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019C610
 * Callers:
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x18019821C (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView_(
        OverlayModeTelemetry *this,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  LONG cx; // edi
  LONG v5; // ebx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  TraceLoggingHProvider v9; // r10
  LONG v10; // [rsp+38h] [rbp-D0h] BYREF
  LONG cy; // [rsp+3Ch] [rbp-CCh] BYREF
  LONG v12; // [rsp+40h] [rbp-C8h] BYREF
  LONG v13; // [rsp+44h] [rbp-C4h] BYREF
  LPCWSTR pwsz; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  __int64 v16; // [rsp+58h] [rbp-B0h]
  struct tagSIZE v17; // [rsp+60h] [rbp-A8h]
  struct tagSIZE v18; // [rsp+68h] [rbp-A0h]
  _QWORD v19[3]; // [rsp+70h] [rbp-98h] BYREF
  char pData[32]; // [rsp+88h] [rbp-80h] BYREF
  char v21[16]; // [rsp+A8h] [rbp-60h] BYREF
  LONG *v22; // [rsp+B8h] [rbp-50h]
  int v23; // [rsp+C0h] [rbp-48h]
  int v24; // [rsp+C4h] [rbp-44h]
  LONG *p_cy; // [rsp+C8h] [rbp-40h]
  int v26; // [rsp+D0h] [rbp-38h]
  int v27; // [rsp+D4h] [rbp-34h]
  LONG *v28; // [rsp+D8h] [rbp-30h]
  int v29; // [rsp+E0h] [rbp-28h]
  int v30; // [rsp+E4h] [rbp-24h]
  LONG *v31; // [rsp+E8h] [rbp-20h]
  int v32; // [rsp+F0h] [rbp-18h]
  int v33; // [rsp+F4h] [rbp-14h]
  _QWORD *v34; // [rsp+F8h] [rbp-10h]
  int v35; // [rsp+100h] [rbp-8h]
  int v36; // [rsp+104h] [rbp-4h]

  v19[1] = -2LL;
  cx = a4.cx;
  v5 = a3.cx;
  v17 = a3;
  v18 = a4;
  pwsz = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v15 = -1LL;
  v16 = -1LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 136LL))(a2, &pwsz) >= 0 )
  {
    v8 = wil::details::static_lazy<WindowManagementLogging>::get(
           v7,
           lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v8[1] > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, pwsz);
        v10 = v5;
        v22 = &v10;
        v23 = 4;
        v24 = 0;
        cy = v17.cy;
        p_cy = &cy;
        v26 = 4;
        v27 = 0;
        v12 = cx;
        v28 = &v12;
        v29 = 4;
        v30 = 0;
        v13 = v18.cy;
        v31 = &v13;
        v32 = 4;
        v33 = 0;
        v19[0] = a2;
        v34 = v19;
        v35 = 8;
        v36 = 0;
        TlgWrite(v9, &unk_1804FBAAC, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
