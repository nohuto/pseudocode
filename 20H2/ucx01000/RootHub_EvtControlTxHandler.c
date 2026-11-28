/*
 * XREFs of RootHub_EvtControlTxHandler @ 0x1C0009AE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_EvtControlTxHandler(__int64 a1, __int64 a2)
{
  char v3; // r15
  unsigned int v4; // r12d
  __int64 v5; // r14
  int v6; // edx
  _QWORD *v7; // rsi
  __int64 v8; // r13
  char v9; // cl
  void (__fastcall *v10)(__int64, __int64); // rax
  int v11; // esi
  void (__fastcall *v12)(__int64, __int64); // rax
  void (__fastcall *v13)(__int64, __int64); // rax
  void (__fastcall *v14)(__int64, __int64); // rax
  int v15; // esi
  KIRQL v16; // al
  KIRQL v17; // al
  _OWORD v18[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+50h] [rbp-48h]

  v3 = 0;
  v4 = -1073741637;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0028910)
                 + 8);
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   v5,
                   off_1C0028938);
  v8 = v7[22];
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 1004));
  if ( *(_BYTE *)(v8 + 1008) )
  {
    v15 = *(_DWORD *)(v8 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 1004), 0xFFFFFFFF) == 1 )
    {
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 992));
      if ( *(_BYTE *)(v8 + 1009) || v15 != *(_DWORD *)(v8 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 992), v16);
      }
      else
      {
        *(_BYTE *)(v8 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 992), v16);
        StateMachineEngine_EventAdd((_QWORD *)(v8 + 504), 0xEBE40031);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        3,
        48,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        187);
    }
    v4 = -1073741810;
    goto LABEL_86;
  }
  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  LOWORD(v18[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v18);
  v9 = *(_BYTE *)(*((_QWORD *)&v18[0] + 1) + 128LL);
  if ( (v9 & 3) == 0 )
  {
    if ( (v9 & 0x60) == 0x20 && v9 >= 0 && *(_BYTE *)(*((_QWORD *)&v18[0] + 1) + 129LL) == 1 )
    {
      v14 = (void (__fastcall *)(__int64, __int64))v7[3];
      if ( !v14 )
        goto LABEL_14;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x31u,
          (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
          *((_QWORD *)&v18[0] + 1));
        v14 = (void (__fastcall *)(__int64, __int64))v7[3];
      }
    }
    else if ( (v9 & 0x60) != 0x20 || v9 >= 0 || *(_BYTE *)(*((_QWORD *)&v18[0] + 1) + 129LL) )
    {
      if ( (v9 & 0x60) == 0x20 && v9 >= 0 && *(_BYTE *)(*((_QWORD *)&v18[0] + 1) + 129LL) == 3 )
      {
        v14 = (void (__fastcall *)(__int64, __int64))v7[7];
        if ( !v14 )
          goto LABEL_14;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            5u,
            3u,
            0x35u,
            (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
            *((_QWORD *)&v18[0] + 1));
          v14 = (void (__fastcall *)(__int64, __int64))v7[7];
        }
      }
      else
      {
        if ( (v9 & 0x60) != 0 || v9 >= 0 || *(_BYTE *)(*((_QWORD *)&v18[0] + 1) + 129LL) != 13 )
        {
LABEL_28:
          v14 = (void (__fastcall *)(__int64, __int64))v7[10];
          if ( !v14 )
            goto LABEL_14;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            WPP_RECORDER_SF_q(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              5u,
              3u,
              0x38u,
              (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
              *((_QWORD *)&v18[0] + 1));
            v14 = (void (__fastcall *)(__int64, __int64))v7[10];
          }
          goto LABEL_76;
        }
        v14 = (void (__fastcall *)(__int64, __int64))v7[9];
        if ( !v14 )
          goto LABEL_14;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            5u,
            3u,
            0x37u,
            (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
            *((_QWORD *)&v18[0] + 1));
          v14 = (void (__fastcall *)(__int64, __int64))v7[9];
        }
      }
    }
    else
    {
      v14 = (void (__fastcall *)(__int64, __int64))v7[5];
      if ( !v14 )
        goto LABEL_14;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x33u,
          (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
          *((_QWORD *)&v18[0] + 1));
        v14 = (void (__fastcall *)(__int64, __int64))v7[5];
      }
    }
LABEL_76:
    v14(v5, a2);
    v3 = 1;
    goto LABEL_14;
  }
  if ( (v9 & 3) != 3 )
    goto LABEL_28;
  if ( (v9 & 0x60) == 0x20 && v9 >= 0 && *(_BYTE *)(*((_QWORD *)&v18[0] + 1) + 129LL) == 1 )
  {
    v12 = (void (__fastcall *)(__int64, __int64))v7[4];
    if ( v12 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x32u,
          (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
          *((_QWORD *)&v18[0] + 1));
        ((void (__fastcall *)(__int64, __int64))v7[4])(v5, a2);
      }
      else
      {
        v12(v5, a2);
      }
      v3 = 1;
    }
    goto LABEL_14;
  }
  if ( (v9 & 0x60) == 0x20 && v9 < 0 && !*(_BYTE *)(*((_QWORD *)&v18[0] + 1) + 129LL) )
  {
    v10 = (void (__fastcall *)(__int64, __int64))v7[6];
    if ( v10 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x34u,
          (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
          *((_QWORD *)&v18[0] + 1));
        ((void (__fastcall *)(__int64, __int64))v7[6])(v5, a2);
      }
      else
      {
        v10(v5, a2);
      }
      v3 = 1;
    }
    goto LABEL_14;
  }
  if ( (v9 & 0x60) != 0x20 || v9 < 0 || *(_BYTE *)(*((_QWORD *)&v18[0] + 1) + 129LL) != 3 )
    goto LABEL_28;
  v13 = (void (__fastcall *)(__int64, __int64))v7[8];
  if ( v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x36u,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        *((_QWORD *)&v18[0] + 1));
      ((void (__fastcall *)(__int64, __int64))v7[8])(v5, a2);
    }
    else
    {
      v13(v5, a2);
    }
    v3 = 1;
  }
LABEL_14:
  v11 = *(_DWORD *)(v8 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 1004), 0xFFFFFFFF) == 1 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 992));
    if ( *(_BYTE *)(v8 + 1009) || v11 != *(_DWORD *)(v8 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 992), v17);
    }
    else
    {
      *(_BYTE *)(v8 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 992), v17);
      StateMachineEngine_EventAdd((_QWORD *)(v8 + 504), 0xEBE40031);
    }
  }
  if ( !v3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        3u,
        3u,
        0x39u,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        a2);
LABEL_86:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, a2, v4);
  }
}
