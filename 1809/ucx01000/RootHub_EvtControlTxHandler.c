/*
 * XREFs of RootHub_EvtControlTxHandler @ 0x1C0004DF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0016490 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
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
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // cl
  char v13; // al
  void (__fastcall *v14)(__int64, __int64, __int64, __int64); // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // r12d
  KIRQL v30; // al
  _QWORD v31[5]; // [rsp+30h] [rbp-68h] BYREF

  v3 = 0;
  v4 = -1073741637;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0022110)
                 + 8);
  v6 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   v5,
                   off_1C0022200);
  v7 = v6[22];
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
  if ( *(_BYTE *)(v7 + 1008) )
  {
    v8 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v8 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v9);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v9);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      0x30u,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      -1073741637);
    v4 = -1073741810;
    goto LABEL_66;
  }
  memset(v31, 0, sizeof(v31));
  LOWORD(v31[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v31);
  LOBYTE(v10) = 96;
  LOBYTE(v11) = 32;
  v12 = *(_BYTE *)(v31[1] + 128LL);
  v13 = v12 & 3;
  if ( (v12 & 3) != 0 )
  {
    if ( v13 == 3 )
    {
      if ( (v12 & 0x60) == 0x20 && v12 >= 0 && *(_BYTE *)(v31[1] + 129LL) == 1 )
      {
        v14 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v6[4];
        if ( !v14 )
          goto LABEL_59;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            5u,
            3u,
            0x32u,
            (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
            v31[1]);
          ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[4])(v5, a2, v17, v18);
          goto LABEL_58;
        }
LABEL_57:
        v14(v5, a2, v10, v11);
        goto LABEL_58;
      }
      if ( (v12 & 0x60) == 0x20 && v12 < 0 && !*(_BYTE *)(v31[1] + 129LL) )
      {
        v14 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v6[6];
        if ( !v14 )
          goto LABEL_59;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            5u,
            3u,
            0x34u,
            (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
            v31[1]);
          ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[6])(v5, a2, v21, v22);
          goto LABEL_58;
        }
        goto LABEL_57;
      }
      if ( (v12 & 0x60) == 0x20 && v12 >= 0 && *(_BYTE *)(v31[1] + 129LL) == 3 )
      {
        v14 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v6[8];
        if ( !v14 )
          goto LABEL_59;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            5u,
            3u,
            0x36u,
            (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
            v31[1]);
          ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[8])(v5, a2, v25, v26);
          goto LABEL_58;
        }
        goto LABEL_57;
      }
LABEL_48:
      if ( (((unsigned __int8)v12 | ((unsigned __int8)v12 >> 5)) & 3) == 0
        && v12 < 0
        && *(_BYTE *)(v31[1] + 129LL) == 13 )
      {
        v14 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v6[9];
        if ( !v14 )
          goto LABEL_59;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            5u,
            3u,
            0x37u,
            (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
            v31[1]);
          ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[9])(v5, a2, v27, v28);
          goto LABEL_58;
        }
      }
      else
      {
        v14 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v6[10];
        if ( !v14 )
          goto LABEL_59;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            5u,
            3u,
            0x38u,
            (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
            v31[1]);
          v14 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v6[10];
        }
      }
      goto LABEL_57;
    }
    if ( v13 )
      goto LABEL_48;
LABEL_23:
    if ( (v12 & 0x60) == 0x20 && v12 < 0 && !*(_BYTE *)(v31[1] + 129LL) )
    {
      v14 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v6[5];
      if ( !v14 )
        goto LABEL_59;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x33u,
          (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
          v31[1]);
        ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[5])(v5, a2, v19, v20);
        goto LABEL_58;
      }
      goto LABEL_57;
    }
    if ( (v12 & 0x60) == 0x20 && v12 >= 0 && *(_BYTE *)(v31[1] + 129LL) == 3 )
    {
      v14 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v6[7];
      if ( !v14 )
        goto LABEL_59;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x35u,
          (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
          v31[1]);
        ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[7])(v5, a2, v23, v24);
        goto LABEL_58;
      }
      goto LABEL_57;
    }
    goto LABEL_48;
  }
  if ( (v12 & 0x60) != 0x20 || v12 < 0 || *(_BYTE *)(v31[1] + 129LL) != 1 )
    goto LABEL_23;
  v14 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v6[3];
  if ( !v14 )
    goto LABEL_59;
  if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    goto LABEL_57;
  WPP_RECORDER_SF_q(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    5u,
    3u,
    0x31u,
    (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
    v31[1]);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64))v6[3])(v5, a2, v15, v16);
LABEL_58:
  v3 = 1;
LABEL_59:
  v29 = *(_DWORD *)(v7 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
  {
    v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
    if ( *(_BYTE *)(v7 + 1009) || v29 != *(_DWORD *)(v7 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v30);
    }
    else
    {
      *(_BYTE *)(v7 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v30);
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
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      a2);
LABEL_66:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, a2, v4);
  }
}
