/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800A1A04
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180025FA0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        HWND a3)
{
  __int64 v6; // rcx
  const struct _TlgProvider_t *v7; // rsi
  int v8; // eax
  int v9; // eax
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  HWND v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  HWND *v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+7Ch] [rbp-84h]
  _BYTE v19[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v20[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v21; // [rsp+A0h] [rbp-60h]
  int v22; // [rsp+A8h] [rbp-58h]
  int v23; // [rsp+ACh] [rbp-54h]
  int *v24; // [rsp+B0h] [rbp-50h]
  int v25; // [rsp+B8h] [rbp-48h]
  int v26; // [rsp+BCh] [rbp-44h]
  __int64 *v27; // [rsp+C0h] [rbp-40h]
  int v28; // [rsp+C8h] [rbp-38h]
  int v29; // [rsp+CCh] [rbp-34h]
  char *v30; // [rsp+D0h] [rbp-30h]
  int v31; // [rsp+D8h] [rbp-28h]
  int v32; // [rsp+DCh] [rbp-24h]
  __int64 *v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+ECh] [rbp-14h]
  char *v36; // [rsp+F0h] [rbp-10h]
  int v37; // [rsp+F8h] [rbp-8h]
  int v38; // [rsp+FCh] [rbp-4h]
  WCHAR pwsz[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v40[264]; // [rsp+310h] [rbp+210h] BYREF

  memset_0(pwsz, 0, 0x208uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, WCHAR *, __int64))(*(_QWORD *)a2 + 120LL))(
    a2,
    a3,
    pwsz,
    260LL);
  memset_0(v40, 0, 0x208uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, WCHAR *, __int64))(*(_QWORD *)a2 + 128LL))(
    a2,
    a3,
    v40,
    260LL);
  v13 = 0LL;
  v14 = 0LL;
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, __int64 *))(*(_QWORD *)a2 + 96LL))(a2, a3, &v13);
  v7 = (const struct _TlgProvider_t *)wil::details::static_lazy<WindowManagementLogging>::get(
                                        v6,
                                        lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v7 > 5u )
  {
    v18 = 0;
    v16 = &v12;
    v12 = a3;
    v17 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v40);
    v8 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 152LL))(a2, a3);
    v23 = 0;
    v10 = v8;
    v22 = 4;
    v21 = &v10;
    v9 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 160LL))(a2, a3);
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v11 = v9;
    v24 = &v11;
    v27 = &v13;
    v30 = (char *)&v13 + 4;
    v33 = &v14;
    v36 = (char *)&v14 + 4;
    v25 = 4;
    v28 = 4;
    v31 = 4;
    v34 = 4;
    v37 = 4;
    TlgWrite(v7, &unk_180515C69, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
