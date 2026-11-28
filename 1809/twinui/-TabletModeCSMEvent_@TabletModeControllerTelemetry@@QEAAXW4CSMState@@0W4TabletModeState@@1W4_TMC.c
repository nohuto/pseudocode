/*
 * XREFs of ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18004E3D4
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000EE00 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180010310 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180027F18 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_6f944c0d84fc170858f6721d6a3ac1df_::operator() @ 0x1803D1CE4 (_lambda_6f944c0d84fc170858f6721d6a3ac1df_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803D25F0 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1803D2CE0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18017A4A4 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

char __fastcall TabletModeControllerTelemetry::TabletModeCSMEvent_(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  DWORD Time; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  DWORD v16; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v17; // [rsp+3Ch] [rbp-CCh] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  int v19; // [rsp+44h] [rbp-C4h] BYREF
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+4Ch] [rbp-BCh] BYREF
  int v22; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v24; // [rsp+78h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-88h]
  _SYSTEMTIME *v26; // [rsp+88h] [rbp-80h]
  __int64 v27; // [rsp+90h] [rbp-78h]
  DWORD *v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  DWORD *v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  int *v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  int *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  int *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  int *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  int *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]

  if ( `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount == 1 )
  {
    GetSystemTime(&`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime);
    `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime = timeGetTime();
  }
  if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL) )
  {
    Init_thread_header(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA);
    if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA == -1 )
    {
      `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = timeGetTime();
      Init_thread_footer(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER___Z_4HA);
    }
  }
  Time = timeGetTime();
  v17 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime;
  v16 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime;
  v10 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_(Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime);
  v12 = wil::details::static_lazy<WindowManagementLogging>::get(v11, v10);
  v13 = *(const struct _TlgProvider_t **)(v12 + 8);
  if ( *(_DWORD *)v13 > 5u )
  {
    LOBYTE(v12) = TlgKeywordOn(v13, 0x400000000000uLL);
    if ( (_BYTE)v12 )
    {
      v25 = 4LL;
      v24 = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
      v28 = &v16;
      v30 = &v17;
      v32 = &v18;
      v34 = &v19;
      v20 = a5;
      v36 = &v20;
      v38 = &v21;
      v22 = a6;
      v40 = &v22;
      v26 = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime;
      v27 = 16LL;
      v29 = 4LL;
      v31 = 4LL;
      v18 = a3;
      v33 = 4LL;
      v19 = a2;
      v35 = 4LL;
      v37 = 4LL;
      v21 = a4;
      v39 = 4LL;
      v41 = 4LL;
      LOBYTE(v12) = TlgWrite(v14, &unk_1804F86F4, 0LL, 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  ++`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
  `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = Time;
  return v12;
}
