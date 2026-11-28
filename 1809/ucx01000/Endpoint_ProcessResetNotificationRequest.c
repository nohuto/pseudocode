/*
 * XREFs of Endpoint_ProcessResetNotificationRequest @ 0x1C000E3D0
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00057B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0002B44 (WPP_RECORDER_SF_qq.c)
 *     StateMachineEngine_EventAdd @ 0x1C0016490 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall Endpoint_ProcessResetNotificationRequest(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r12
  char v7; // r15
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // al
  __int64 v12; // rbx
  unsigned __int16 v13; // r9
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // r14
  _QWORD v18[5]; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v19[7]; // [rsp+70h] [rbp-1h] BYREF

  v3 = (KSPIN_LOCK *)(a1 + 768);
  v7 = 1;
  *(_BYTE *)(a1 + 776) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
  if ( !*(_BYTE *)(a1 + 777) )
  {
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x1Eu,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      a1,
      a3);
LABEL_3:
    v8 = -1073741436;
    goto LABEL_29;
  }
  if ( *(_QWORD *)(a1 + 792) )
  {
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x1Fu,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      a3,
      a1);
    goto LABEL_3;
  }
  if ( *(_QWORD *)(a1 + 800) )
  {
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x20u,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      a2,
      a1);
    goto LABEL_3;
  }
  if ( *(_BYTE *)(a1 + 808) )
  {
    if ( *(_DWORD *)(a2 + 116) == 1 )
    {
      v9 = *(_QWORD *)(a1 + 784);
      if ( v9
        && (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2560))(
             WdfDriverGlobals,
             v9,
             0LL) )
      {
        v10 = *(_QWORD *)(a1 + 64);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 1020), 0xFFFFFFFF) == 1 )
          StateMachineEngine_EventAdd(v10 + 504, 3957588097LL);
        v11 = KeAcquireSpinLockRaiseToDpc(v3);
        v12 = *(_QWORD *)(a1 + 784);
        *(_BYTE *)(a1 + 776) = v11;
        *(_QWORD *)(a1 + 784) = 0LL;
        *(_BYTE *)(a1 + 808) = 0;
        KeReleaseSpinLock(v3, v11);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v12);
      }
      v8 = 0;
      goto LABEL_29;
    }
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x21u,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      a3,
      a1);
    goto LABEL_17;
  }
  if ( *(_DWORD *)(a2 + 112) )
  {
    v13 = 34;
LABEL_20:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      v13,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      a2,
      a1);
LABEL_17:
    v8 = -1073741811;
    goto LABEL_29;
  }
  if ( *(_DWORD *)(a2 + 116) )
  {
    v13 = 35;
    goto LABEL_20;
  }
  *(_QWORD *)(a3 + 120) = a1;
  *(_QWORD *)(a1 + 792) = a3;
  *(_QWORD *)(a1 + 800) = a2;
  memset(v19, 0, sizeof(v19));
  LODWORD(v19[0]) = 56;
  v19[3] = 0x100000001LL;
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  LODWORD(v19[3]) = 2;
  v19[4] = v14;
  memset(v18, 0, sizeof(v18));
  v18[1] = Endpoint_ResetNotificationTimer;
  LODWORD(v18[0]) = 40;
  LODWORD(v18[2]) = 0;
  BYTE4(v18[2]) = 1;
  LODWORD(v18[3]) = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD *, __int64))(WdfFunctions_01015 + 2544))(
         WdfDriverGlobals,
         v18,
         v19,
         a1 + 784);
  if ( v8 >= 0 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)Endpoint_ResetNotificationRequestCancelRoutine);
    if ( *(_BYTE *)(a3 + 68) && _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
    {
      v8 = -1073741536;
      goto LABEL_29;
    }
    v8 = 259;
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    v7 = 0;
  }
  if ( !v7 )
  {
    KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 776));
    return (unsigned int)v8;
  }
LABEL_29:
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_QWORD *)(a3 + 120) = 0LL;
  KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 776));
  switch ( v8 )
  {
    case -1073741810:
      v15 = -1073713152;
      break;
    case -1073741670:
      v15 = -1073737728;
      break;
    case -1073741637:
      v15 = -1073738240;
      break;
    case -1073741536:
      v15 = -1073676288;
      break;
    default:
      v15 = v8 != 0 ? 0x80000300 : 0;
      break;
  }
  v16 = a2 + 80;
  if ( v16 == *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL) )
    *(_DWORD *)(v16 - 68) = -1412628480;
  *(_DWORD *)(v16 + 4) = v15;
  *(_DWORD *)(a3 + 48) = v8;
  *(_QWORD *)(a3 + 56) = 0LL;
  IofCompleteRequest((PIRP)a3, 0);
  return (unsigned int)v8;
}
