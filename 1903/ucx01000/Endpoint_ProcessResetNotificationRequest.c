/*
 * XREFs of Endpoint_ProcessResetNotificationRequest @ 0x1C000F320
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0005DC0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Endpoint_ProcessResetNotificationRequest(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  KIRQL v10; // al
  __int64 v11; // rbx
  unsigned __int16 v12; // r9
  __int64 v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // r14
  _QWORD v17[5]; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v18[7]; // [rsp+70h] [rbp-1h] BYREF

  memset(v17, 0, sizeof(v17));
  memset(v18, 0, sizeof(v18));
  v6 = 1;
  *(_BYTE *)(a1 + 776) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
  if ( !*(_BYTE *)(a1 + 777) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x1Eu,
        (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
        a1,
        a3);
LABEL_4:
    v7 = -1073741436;
    goto LABEL_35;
  }
  if ( *(_QWORD *)(a1 + 792) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x1Fu,
        (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
        a3,
        a1);
    goto LABEL_4;
  }
  if ( *(_QWORD *)(a1 + 800) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x20u,
        (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
        a2,
        a1);
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 808) )
  {
    if ( *(_DWORD *)(a2 + 116) == 1 )
    {
      v8 = *(_QWORD *)(a1 + 784);
      if ( v8
        && (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2560))(
             WdfDriverGlobals,
             v8,
             0LL) )
      {
        v9 = *(_QWORD *)(a1 + 64);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 1020), 0xFFFFFFFF) == 1 )
          StateMachineEngine_EventAdd(v9 + 504, 3957588097LL);
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
        v11 = *(_QWORD *)(a1 + 784);
        *(_BYTE *)(a1 + 776) = v10;
        *(_QWORD *)(a1 + 784) = 0LL;
        *(_BYTE *)(a1 + 808) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 768), v10);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v11);
      }
      v7 = 0;
      goto LABEL_35;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x21u,
        (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
        a3,
        a1);
    goto LABEL_21;
  }
  if ( *(_DWORD *)(a2 + 112) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_21:
      v7 = -1073741811;
      goto LABEL_35;
    }
    v12 = 34;
LABEL_25:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      v12,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      a2,
      a1);
    goto LABEL_21;
  }
  if ( *(_DWORD *)(a2 + 116) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_21;
    v12 = 35;
    goto LABEL_25;
  }
  *(_QWORD *)(a3 + 120) = a1;
  *(_QWORD *)(a1 + 792) = a3;
  *(_QWORD *)(a1 + 800) = a2;
  LODWORD(v18[0]) = 56;
  v18[3] = 0x100000001LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  LODWORD(v18[3]) = 2;
  v18[4] = v13;
  memset(v17, 0, sizeof(v17));
  v17[1] = Endpoint_ResetNotificationTimer;
  LODWORD(v17[0]) = 40;
  LODWORD(v17[2]) = 0;
  BYTE4(v17[2]) = 1;
  LODWORD(v17[3]) = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD *, __int64))(WdfFunctions_01015 + 2544))(
         WdfDriverGlobals,
         v17,
         v18,
         a1 + 784);
  if ( v7 >= 0 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)Endpoint_ResetNotificationRequestCancelRoutine);
    if ( *(_BYTE *)(a3 + 68) && _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
    {
      v7 = -1073741536;
      goto LABEL_35;
    }
    v7 = 259;
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    v6 = 0;
  }
  if ( !v6 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 768), *(_BYTE *)(a1 + 776));
    return (unsigned int)v7;
  }
LABEL_35:
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_QWORD *)(a3 + 120) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 768), *(_BYTE *)(a1 + 776));
  switch ( v7 )
  {
    case -1073741810:
      v14 = -1073713152;
      break;
    case -1073741670:
      v14 = -1073737728;
      break;
    case -1073741637:
      v14 = -1073738240;
      break;
    case -1073741536:
      v14 = -1073676288;
      break;
    default:
      v14 = v7 != 0 ? 0x80000300 : 0;
      break;
  }
  v15 = a2 + 80;
  if ( v15 == *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL) )
    *(_DWORD *)(v15 - 68) = -1412628480;
  *(_DWORD *)(v15 + 4) = v14;
  *(_DWORD *)(a3 + 48) = v7;
  *(_QWORD *)(a3 + 56) = 0LL;
  IofCompleteRequest((PIRP)a3, 0);
  return (unsigned int)v7;
}
