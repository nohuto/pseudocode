/*
 * XREFs of Endpoint_ProcessResetNotificationRequest @ 0x1C0017FF0
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00019D0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     Controller_PendingPrepareForResetOperationComplete @ 0x1C00105A8 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_ProcessResetNotificationRequest(__int64 a1, _DWORD *a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r15
  int v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // rdx
  KIRQL v10; // al
  __int64 v11; // rbx
  unsigned __int16 v12; // r9
  __int128 v14; // [rsp+48h] [rbp-19h] BYREF
  __int128 v15; // [rsp+58h] [rbp-9h]
  __int64 v16; // [rsp+68h] [rbp+7h]
  __int128 v17; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v18; // [rsp+80h] [rbp+1Fh]
  __int128 v19; // [rsp+90h] [rbp+2Fh]
  __int64 v20; // [rsp+A0h] [rbp+3Fh]

  v3 = (KSPIN_LOCK *)(a1 + 768);
  v16 = 0LL;
  v20 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  *(_BYTE *)(a1 + 776) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
  if ( !*(_BYTE *)(a1 + 777) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x1Eu,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        a1,
        a3);
LABEL_4:
    v7 = -1073741436;
    goto LABEL_5;
  }
  if ( *(_QWORD *)(a1 + 792) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x1Fu,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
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
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        a2,
        a1);
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 808) )
  {
    if ( a2[29] == 1 )
    {
      v9 = *(_QWORD *)(a1 + 784);
      if ( v9
        && (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2560))(
             WdfDriverGlobals,
             v9,
             0LL) )
      {
        Controller_PendingPrepareForResetOperationComplete(*(_QWORD *)(a1 + 64));
        v10 = KeAcquireSpinLockRaiseToDpc(v3);
        v11 = *(_QWORD *)(a1 + 784);
        *(_BYTE *)(a1 + 776) = v10;
        *(_QWORD *)(a1 + 784) = 0LL;
        *(_BYTE *)(a1 + 808) = 0;
        KeReleaseSpinLock(v3, v10);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v11);
      }
      v7 = 0;
      goto LABEL_5;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x21u,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        a3,
        a1);
    goto LABEL_24;
  }
  if ( a2[28] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_24:
      v7 = -1073741811;
      goto LABEL_5;
    }
    v12 = 34;
LABEL_28:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      v12,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      a2,
      a1);
    goto LABEL_24;
  }
  if ( a2[29] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_24;
    v12 = 35;
    goto LABEL_28;
  }
  *(_QWORD *)(a3 + 120) = a1;
  *(_QWORD *)(a1 + 792) = a3;
  *(_QWORD *)(a1 + 800) = a2;
  LODWORD(v17) = 56;
  HIDWORD(v18) = 1;
  *(_QWORD *)&v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                      WdfDriverGlobals,
                      a1);
  DWORD2(v18) = 2;
  *((_QWORD *)&v14 + 1) = Endpoint_ResetNotificationTimer;
  LODWORD(v14) = 40;
  LODWORD(v15) = 0;
  BYTE4(v15) = 1;
  DWORD2(v15) = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01015 + 2544))(
         WdfDriverGlobals,
         &v14,
         &v17,
         a1 + 784);
  if ( v7 >= 0 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&Endpoint_ResetNotificationRequestCancelRoutine);
    if ( !*(_BYTE *)(a3 + 68) || !_InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
    {
      v7 = 259;
      *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
      KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 776));
      return (unsigned int)v7;
    }
    v7 = -1073741536;
  }
LABEL_5:
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_QWORD *)(a3 + 120) = 0LL;
  KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 776));
  switch ( v7 )
  {
    case -1073741810:
      v8 = -1073713152;
      break;
    case -1073741670:
      v8 = -1073737728;
      break;
    case -1073741637:
      v8 = -1073738240;
      break;
    case -1073741536:
      v8 = -1073676288;
      break;
    default:
      v8 = v7 != 0 ? 0x80000300 : 0;
      break;
  }
  if ( a2 + 20 == *(_DWORD **)(*(_QWORD *)(a3 + 184) + 48LL) )
    a2[3] = -1412628480;
  a2[21] = v8;
  *(_DWORD *)(a3 + 48) = v7;
  *(_QWORD *)(a3 + 56) = 0LL;
  IofCompleteRequest((PIRP)a3, 0);
  return (unsigned int)v7;
}
