/*
 * XREFs of ?Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXI@Z @ 0x18039D4D0
 * Callers:
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18039DD04 (-_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F5190 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18017A4A4 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall CSnapComponentTelemetry::WindowArrangementHotkeyMode::Stop(
        CSnapComponentTelemetry::WindowArrangementHotkeyMode *this,
        int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  void (__cdecl *v6)(); // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  int v9; // eax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  TraceLoggingHProvider v20; // r10
  const struct _TlgProvider_t *v21; // rdi
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  char v29[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  DWORD *v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  int *v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+CCh] [rbp-34h]
  char v43[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v44; // [rsp+E0h] [rbp-20h]
  int v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+ECh] [rbp-14h]
  char v47[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  char v51[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v52; // [rsp+120h] [rbp+20h]
  int v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+12Ch] [rbp+2Ch]
  char v55[16]; // [rsp+130h] [rbp+30h] BYREF
  DWORD *v56; // [rsp+140h] [rbp+40h]
  int v57; // [rsp+148h] [rbp+48h]
  int v58; // [rsp+14Ch] [rbp+4Ch]
  char v59[16]; // [rsp+150h] [rbp+50h] BYREF
  char v60[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v61; // [rsp+170h] [rbp+70h]
  int v62; // [rsp+178h] [rbp+78h]
  int v63; // [rsp+17Ch] [rbp+7Ch]
  char v64[16]; // [rsp+180h] [rbp+80h] BYREF
  char v65[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v66; // [rsp+1A0h] [rbp+A0h]
  int v67; // [rsp+1A8h] [rbp+A8h]
  int v68; // [rsp+1ACh] [rbp+ACh]
  int v69; // [rsp+1E8h] [rbp+E8h] BYREF

  v69 = a2;
  v2 = (int *)*((_QWORD *)this + 6);
  v4 = v2[19];
  if ( v4 < 0 && v4 == v2[21] )
    v5 = v2 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v6 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v8 = wil::details::static_lazy<WindowManagementLogging>::get(v7, v6);
  if ( v5 )
  {
    if ( *(_DWORD *)v8[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x200000000000uLL) )
    {
      v9 = v5[1];
      v10 = (const CHAR *)*((_QWORD *)v5 + 6);
      v42 = 0;
      v26 = v9;
      v40 = &v26;
      v41 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v10);
      v11 = (const CHAR *)*((_QWORD *)v5 + 15);
      v46 = 0;
      v44 = v5 + 14;
      v45 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v11);
      v12 = *v5;
      v13 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v50 = 0;
      v27 = v12;
      v48 = &v27;
      v49 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v13);
      v14 = v5[6];
      v15 = (const CHAR *)*((_QWORD *)v5 + 8);
      v54 = 0;
      v28 = v14;
      v52 = &v28;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v15);
      v16 = v5[18];
      v17 = (const CHAR *)*((_QWORD *)v5 + 10);
      v58 = 0;
      v24 = v16;
      v56 = &v24;
      v57 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v5 + 11));
      v18 = v5[24];
      v19 = (const CHAR *)*((_QWORD *)v5 + 13);
      v63 = 0;
      v25 = v18;
      v61 = &v25;
      v62 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCWSTR *)v5 + 14));
      v68 = 0;
      v66 = &v69;
      v67 = 4;
      TlgWrite(v20, &unk_1804F65FD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v21 = (const struct _TlgProvider_t *)v8[1];
    if ( *(_DWORD *)v21 > 5u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x200000000000uLL) )
    {
      v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v32 = 0;
      v30 = &v25;
      v25 = v22;
      v31 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0;
      v38 = 0;
      v24 = CurrentThreadId;
      v33 = &v24;
      v36 = &v69;
      v34 = 4;
      v37 = 4;
      TlgWrite(v21, &unk_1804F65A6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)((char *)this + 8));
}
