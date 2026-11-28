/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x180097240
 * Callers:
 *     _lambda_39e38249e29d251299260812f130a1e7_::operator() @ 0x18009706C (_lambda_39e38249e29d251299260812f130a1e7_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        const struct tagRECT *a3,
        char a4,
        HWND a5,
        HWND a6)
{
  HWND v6; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // eax
  int v13; // eax
  __int64 v14; // r8
  REGHANDLE v15; // rcx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v17[3]; // [rsp+34h] [rbp-CCh] BYREF
  HWND v18; // [rsp+40h] [rbp-C0h] BYREF
  HWND v19; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+6Ch] [rbp-94h]
  void *v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h]
  int v26; // [rsp+7Ch] [rbp-84h]
  const struct tagRECT *v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+8Ch] [rbp-74h]
  LONG *p_top; // [rsp+90h] [rbp-70h]
  int v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+9Ch] [rbp-64h]
  LONG *p_right; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  LONG *p_bottom; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+BCh] [rbp-44h]
  char *v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+C8h] [rbp-38h]
  int v41; // [rsp+CCh] [rbp-34h]
  HWND *v42; // [rsp+D0h] [rbp-30h]
  int v43; // [rsp+D8h] [rbp-28h]
  int v44; // [rsp+DCh] [rbp-24h]
  HWND *v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+ECh] [rbp-14h]
  char v48[16]; // [rsp+F0h] [rbp-10h] BYREF
  char v49[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v50; // [rsp+110h] [rbp+10h]
  int v51; // [rsp+118h] [rbp+18h]
  int v52; // [rsp+11Ch] [rbp+1Ch]
  _DWORD *v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+128h] [rbp+28h]
  int v55; // [rsp+12Ch] [rbp+2Ch]
  WCHAR pwsz[264]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR v57[264]; // [rsp+340h] [rbp+240h] BYREF
  char v58; // [rsp+5B8h] [rbp+4B8h] BYREF

  v58 = a4;
  v6 = a6;
  memset_0(pwsz, 0, 0x208uLL);
  memset_0(v57, 0, 0x208uLL);
  if ( v6 )
  {
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, WCHAR *, __int64))(*(_QWORD *)a2 + 120LL))(
      a2,
      v6,
      pwsz,
      260LL);
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, WCHAR *, __int64))(*(_QWORD *)a2 + 128LL))(
      a2,
      v6,
      v57,
      260LL);
  }
  v11 = wil::details::static_lazy<WindowManagementLogging>::get(
          v10,
          lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v11 > 5u )
  {
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v41 = 0;
    v44 = 0;
    v47 = 0;
    p_top = &a3->top;
    p_right = &a3->right;
    p_bottom = &a3->bottom;
    v39 = &v58;
    v18 = a5;
    v42 = &v18;
    v27 = a3;
    v45 = &v19;
    v28 = 4;
    v31 = 4;
    v34 = 4;
    v37 = 4;
    v40 = 1;
    v43 = 8;
    v19 = v6;
    v46 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v57);
    v12 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 152LL))(a2, v6);
    v52 = 0;
    v16 = v12;
    v51 = 4;
    v50 = &v16;
    v13 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 160LL))(a2, v6);
    v55 = 0;
    v17[0] = v13;
    v53 = v17;
    v54 = 4;
    EventDescriptor.Keyword = 0LL;
    v14 = *((_QWORD *)this + 6);
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v11 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v22 = *UserData;
    v24 = &unk_180515D32;
    v23 = 2;
    v15 = *(_QWORD *)(v11 + 32);
    v25 = 204;
    v26 = 1;
    v17[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v15, &EventDescriptor, (LPCGUID)(v14 + 8), 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
