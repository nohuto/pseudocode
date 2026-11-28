/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x18009A424
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x1800327D0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        HWND a3)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  int v8; // eax
  int v9; // eax
  const GUID *v10; // r8
  REGHANDLE v11; // rcx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  HWND v14; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+68h] [rbp-98h]
  int v20; // [rsp+6Ch] [rbp-94h]
  void *v21; // [rsp+70h] [rbp-90h]
  int v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+7Ch] [rbp-84h]
  HWND *v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  _BYTE v27[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v28[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v29; // [rsp+B0h] [rbp-50h]
  int v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+BCh] [rbp-44h]
  int *v32; // [rsp+C0h] [rbp-40h]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  __int64 *v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+DCh] [rbp-24h]
  char *v38; // [rsp+E0h] [rbp-20h]
  int v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+ECh] [rbp-14h]
  __int64 *v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+FCh] [rbp-4h]
  char *v44; // [rsp+100h] [rbp+0h]
  int v45; // [rsp+108h] [rbp+8h]
  int v46; // [rsp+10Ch] [rbp+Ch]
  WCHAR pwsz[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v48[264]; // [rsp+320h] [rbp+220h] BYREF

  memset_0(pwsz, 0, 0x208uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, WCHAR *, __int64))(*(_QWORD *)a2 + 120LL))(
    a2,
    a3,
    pwsz,
    260LL);
  memset_0(v48, 0, 0x208uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, WCHAR *, __int64))(*(_QWORD *)a2 + 128LL))(
    a2,
    a3,
    v48,
    260LL);
  v16 = 0LL;
  v17 = 0LL;
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, __int64 *))(*(_QWORD *)a2 + 96LL))(a2, a3, &v16);
  v7 = wil::details::static_lazy<WindowManagementLogging>::get(
         v6,
         lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v7 > 5u )
  {
    v26 = 0;
    v24 = &v14;
    v14 = a3;
    v25 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v48);
    v8 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 152LL))(a2, a3);
    v31 = 0;
    v12 = v8;
    v30 = 4;
    v29 = &v12;
    v9 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 160LL))(a2, a3);
    v34 = 0;
    v37 = 0;
    v40 = 0;
    v43 = 0;
    v46 = 0;
    v13 = v9;
    v32 = &v13;
    v35 = &v16;
    v38 = (char *)&v16 + 4;
    v41 = &v17;
    v44 = (char *)&v17 + 4;
    v33 = 4;
    v36 = 4;
    v39 = 4;
    v42 = 4;
    v45 = 4;
    v10 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v7 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804F49B0 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v11 = *(_QWORD *)(v7 + 32);
    v19 = *UserData;
    v21 = &unk_1804F49BB;
    v20 = 2;
    v22 = 135;
    v23 = 1;
    EventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
