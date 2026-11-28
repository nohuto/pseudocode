/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x180051FC0
 * Callers:
 *     _lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator() @ 0x180051B78 (_lambda_ca008d3c86cbd1a67f998a41f4d6af0c_--operator().c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x180052A40 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x180052B50 (-GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x180052BB0 (-InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     ?GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x180052C00 (-GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        const struct tagRECT *a3,
        char a4,
        HWND a5,
        HWND a6)
{
  HWND v9; // rdi
  __int64 (__fastcall *v10)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int); // rax
  __int64 (__fastcall *v11)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int); // rax
  __int64 v12; // rsi
  unsigned int (__fastcall *v13)(RudeWindowWin32Functions *__hidden, HWND); // rax
  unsigned int StyleFromWindow; // eax
  unsigned int (__fastcall *v15)(RudeWindowWin32Functions *__hidden, HWND); // rax
  unsigned int v16; // eax
  const GUID *v17; // r8
  void *v18; // r8
  BOOL fPending; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-C0h] BYREF
  HWND v23; // [rsp+50h] [rbp-B8h] BYREF
  HWND v24; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h]
  unsigned __int16 *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v28; // [rsp+80h] [rbp-88h]
  int v29; // [rsp+84h] [rbp-84h]
  void *v30; // [rsp+88h] [rbp-80h]
  int v31; // [rsp+90h] [rbp-78h]
  int v32; // [rsp+94h] [rbp-74h]
  const struct tagRECT *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  LONG *p_top; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  LONG *p_right; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  LONG *p_bottom; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  char *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  HWND *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  HWND *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  char v47[16]; // [rsp+108h] [rbp+0h] BYREF
  char v48[16]; // [rsp+118h] [rbp+10h] BYREF
  unsigned int *v49; // [rsp+128h] [rbp+20h]
  __int64 v50; // [rsp+130h] [rbp+28h]
  __int64 *v51; // [rsp+138h] [rbp+30h]
  __int64 v52; // [rsp+140h] [rbp+38h]
  WCHAR pwsz[264]; // [rsp+148h] [rbp+40h] BYREF
  WCHAR v54[264]; // [rsp+358h] [rbp+250h] BYREF
  char v55; // [rsp+5D0h] [rbp+4C8h] BYREF

  v55 = a4;
  v26 = -2LL;
  v9 = a6;
  memset_0(pwsz, 0, 0x208uLL);
  memset_0(v54, 0, 0x208uLL);
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 120LL);
    if ( v10 == RudeWindowWin32Functions::GetClassNameW )
      RudeWindowWin32Functions::GetClassNameW(a2, v9, (unsigned __int16 *)pwsz, 260);
    else
      v10(a2, v9, (unsigned __int16 *)pwsz, 260);
    v11 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 128LL);
    if ( v11 == RudeWindowWin32Functions::InternalGetWindowText )
      RudeWindowWin32Functions::InternalGetWindowText(a2, v9, (unsigned __int16 *)v54, 260);
    else
      v11(a2, v9, (unsigned __int16 *)v54, 260);
  }
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_18055A978;
    qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v18);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
  }
  v12 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v12 > 5u )
  {
    v33 = a3;
    v34 = 4LL;
    p_top = &a3->top;
    v36 = 4LL;
    p_right = &a3->right;
    v38 = 4LL;
    p_bottom = &a3->bottom;
    v40 = 4LL;
    v41 = &v55;
    v42 = 1LL;
    v23 = a5;
    v43 = &v23;
    v44 = 8LL;
    v24 = v9;
    v45 = &v24;
    v46 = 8LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v54);
    v13 = *(unsigned int (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)a2 + 152LL);
    if ( v13 == RudeWindowWin32Functions::GetStyleFromWindow )
      StyleFromWindow = RudeWindowWin32Functions::GetStyleFromWindow(a2, v9);
    else
      StyleFromWindow = v13(a2, v9);
    v20 = StyleFromWindow;
    v49 = &v20;
    v50 = 4LL;
    v15 = *(unsigned int (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)a2 + 160LL);
    if ( v15 == RudeWindowWin32Functions::GetExStyleFromWindow )
      v16 = RudeWindowWin32Functions::GetExStyleFromWindow(a2, v9);
    else
      v16 = v15(a2, v9);
    LODWORD(v21) = v16;
    v51 = &v21;
    v52 = 4LL;
    v17 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18049CE42 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v12 + 8);
    v28 = *UserData;
    v29 = 2;
    v30 = &unk_18049CE4D;
    v31 = 204;
    v32 = 1;
    EventWriteTransfer(*(_QWORD *)(v12 + 32), &EventDescriptor, v17, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
