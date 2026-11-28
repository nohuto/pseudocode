/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800522A0
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x180052A40 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x180052B50 (-GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180052B60 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x180052BB0 (-InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     ?GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x180052C00 (-GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        HWND a3)
{
  __int64 (__fastcall *v6)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int); // rax
  __int64 (__fastcall *v7)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int); // rax
  bool (*v8)(RudeWindowWin32Functions *__hidden, HWND, struct tagRECT *); // rax
  __int64 v9; // rsi
  unsigned int (__fastcall *v10)(RudeWindowWin32Functions *__hidden, HWND); // rax
  unsigned int StyleFromWindow; // eax
  unsigned int (__fastcall *v12)(RudeWindowWin32Functions *__hidden, HWND); // rax
  unsigned int v13; // eax
  const GUID *v14; // r8
  void *v15; // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v18; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  HWND v20; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h]
  struct tagRECT v23; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  void *v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+9Ch] [rbp-64h]
  HWND *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  char v32[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v33[16]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  unsigned int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  struct tagRECT *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  LONG *p_top; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  LONG *p_right; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  LONG *p_bottom; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  WCHAR pwsz[264]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR v47[264]; // [rsp+340h] [rbp+240h] BYREF

  v22 = -2LL;
  memset_0(pwsz, 0, 0x208uLL);
  v6 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 120LL);
  if ( v6 == RudeWindowWin32Functions::GetClassNameW )
    RudeWindowWin32Functions::GetClassNameW(a2, a3, (unsigned __int16 *)pwsz, 260);
  else
    v6(a2, a3, (unsigned __int16 *)pwsz, 260);
  memset_0(v47, 0, 0x208uLL);
  v7 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 128LL);
  if ( v7 == RudeWindowWin32Functions::InternalGetWindowText )
    RudeWindowWin32Functions::InternalGetWindowText(a2, a3, (unsigned __int16 *)v47, 260);
  else
    v7(a2, a3, (unsigned __int16 *)v47, 260);
  *(_QWORD *)&v23.left = 0LL;
  *(_QWORD *)&v23.right = 0LL;
  v8 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND, struct tagRECT *))(*(_QWORD *)a2 + 96LL);
  if ( v8 == RudeWindowWin32Functions::GetWindowRectForFullscreenCheck )
    RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(a2, a3, &v23);
  else
    ((void (__fastcall *)(struct IRudeWindowWin32Functions *, HWND, struct tagRECT *))v8)(a2, a3, &v23);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_18055A978;
    qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v15);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
  }
  v9 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v20 = a3;
    v30 = &v20;
    v31 = 8LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v47);
    v10 = *(unsigned int (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)a2 + 152LL);
    if ( v10 == RudeWindowWin32Functions::GetStyleFromWindow )
      StyleFromWindow = RudeWindowWin32Functions::GetStyleFromWindow(a2, a3);
    else
      StyleFromWindow = v10(a2, a3);
    v17 = StyleFromWindow;
    v34 = &v17;
    v35 = 4LL;
    v12 = *(unsigned int (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)a2 + 160LL);
    if ( v12 == RudeWindowWin32Functions::GetExStyleFromWindow )
      v13 = RudeWindowWin32Functions::GetExStyleFromWindow(a2, a3);
    else
      v13 = v12(a2, a3);
    v18 = v13;
    v36 = &v18;
    v37 = 4LL;
    v38 = &v23;
    v39 = 4LL;
    p_top = &v23.top;
    v41 = 4LL;
    p_right = &v23.right;
    v43 = 4LL;
    p_bottom = &v23.bottom;
    v45 = 4LL;
    v14 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18049CD3F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v9 + 8);
    v25 = *UserData;
    v26 = 2;
    v27 = &unk_18049CD4A;
    v28 = 135;
    v29 = 1;
    EventWriteTransfer(*(_QWORD *)(v9 + 32), &EventDescriptor, v14, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
