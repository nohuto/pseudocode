/*
 * XREFs of RootHub_EvtControlTxHandler @ 0x1C0004C50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

void __fastcall RootHub_EvtControlTxHandler(__int64 a1, __int64 a2)
{
  char v3; // r15
  unsigned int v4; // r13d
  __int64 v5; // r12
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  int v8; // esi
  KIRQL v9; // al
  KSPIN_LOCK *v10; // rcx
  char v11; // cl
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r12d
  KIRQL v15; // al
  KSPIN_LOCK *v16; // rcx
  _QWORD v17[5]; // [rsp+30h] [rbp-68h] BYREF

  v3 = 0;
  v4 = -1073741637;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0021140)
                 + 8);
  v6 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   v5,
                   off_1C0021230);
  v7 = v6[22];
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
  if ( *(_BYTE *)(v7 + 1008) )
  {
    v8 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      v10 = (KSPIN_LOCK *)(v7 + 992);
      if ( *(_BYTE *)(v7 + 1009) || v8 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock(v10, v9);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock(v10, v9);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      0x30u,
      (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
      -1073741637);
    v4 = -1073741810;
    goto LABEL_75;
  }
  memset(v17, 0, sizeof(v17));
  LOWORD(v17[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v17);
  v11 = *(_BYTE *)(v17[1] + 128LL);
  LOBYTE(v12) = v11 & 3;
  if ( (v11 & 3) != 0 )
  {
    v13 = 0LL;
    if ( (_BYTE)v12 == 3 && (v11 & 0x60) == 0x20 && v11 >= 0 && *(_BYTE *)(v17[1] + 129LL) == 1 )
    {
      if ( !v6[4] )
        goto LABEL_68;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x32u,
          (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
          v17[1]);
      ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[4])(v5, a2, v12, v13);
      goto LABEL_67;
    }
  }
  else
  {
    v13 = 0LL;
    if ( (v11 & 0x60) == 0x20 && v11 >= 0 && *(_BYTE *)(v17[1] + 129LL) == 1 )
    {
      if ( !v6[3] )
        goto LABEL_68;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x31u,
          (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
          v17[1]);
      ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[3])(v5, a2, v12, v13);
      goto LABEL_67;
    }
  }
  if ( (_BYTE)v12 )
  {
    if ( (_BYTE)v12 == 3 && (v11 & 0x60) == 0x20 && v11 < 0 && !*(_BYTE *)(v17[1] + 129LL) )
    {
      if ( !v6[6] )
        goto LABEL_68;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x34u,
          (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
          v17[1]);
      ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[6])(v5, a2, v12, v13);
      goto LABEL_67;
    }
  }
  else if ( (v11 & 0x60) == 0x20 && v11 < 0 && !*(_BYTE *)(v17[1] + 129LL) )
  {
    if ( !v6[5] )
      goto LABEL_68;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x33u,
        (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
        v17[1]);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[5])(v5, a2, v12, v13);
    goto LABEL_67;
  }
  if ( !(_BYTE)v12 && (v11 & 0x60) == 0x20 && v11 >= 0 && *(_BYTE *)(v17[1] + 129LL) == 3 )
  {
    if ( !v6[7] )
      goto LABEL_68;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x35u,
        (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
        v17[1]);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[7])(v5, a2, v12, v13);
  }
  else if ( (_BYTE)v12 == 3 && (v11 & 0x60) == 0x20 && v11 >= 0 && *(_BYTE *)(v17[1] + 129LL) == 3 )
  {
    if ( !v6[8] )
      goto LABEL_68;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x36u,
        (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
        v17[1]);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[8])(v5, a2, v12, v13);
  }
  else if ( (((unsigned __int8)v11 | ((unsigned __int8)v11 >> 5)) & 3) != 0
         || v11 >= 0
         || *(_BYTE *)(v17[1] + 129LL) != 13 )
  {
    if ( !v6[10] )
      goto LABEL_68;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x38u,
        (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
        v17[1]);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[10])(v5, a2, v12, v13);
  }
  else
  {
    if ( !v6[9] )
      goto LABEL_68;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x37u,
        (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
        v17[1]);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[9])(v5, a2, v12, v13);
  }
LABEL_67:
  v3 = 1;
LABEL_68:
  v14 = *(_DWORD *)(v7 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
  {
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
    v16 = (KSPIN_LOCK *)(v7 + 992);
    if ( *(_BYTE *)(v7 + 1009) || v14 != *(_DWORD *)(v7 + 1000) )
    {
      KeReleaseSpinLock(v16, v15);
    }
    else
    {
      *(_BYTE *)(v7 + 1009) = 1;
      KeReleaseSpinLock(v16, v15);
      StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
    }
  }
  if ( !v3 )
  {
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      3u,
      3u,
      0x39u,
      (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
      a2);
LABEL_75:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, a2, v4);
  }
}
