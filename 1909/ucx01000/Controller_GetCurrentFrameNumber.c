/*
 * XREFs of Controller_GetCurrentFrameNumber @ 0x1C0013E88
 * Callers:
 *     UrbHandler_GetCurrentFrame @ 0x1C0016400 (UrbHandler_GetCurrentFrame.c)
 *     Usbd_BusQueryBusTime @ 0x1C00199E0 (Usbd_BusQueryBusTime.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0002644 (WPP_RECORDER_SF_dd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_GetCurrentFrameNumber(__int64 a1, int *a2)
{
  __int64 v4; // rcx
  int v5; // esi
  KIRQL v6; // al
  int v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // eax
  int v10; // ebp
  KIRQL v11; // al
  int v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+30h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 40);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
  if ( *(_BYTE *)(a1 + 1008) )
  {
    v5 = *(_DWORD *)(a1 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      if ( *(_BYTE *)(a1 + 1009) || v5 != *(_DWORD *)(a1 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v6);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v6);
        StateMachineEngine_EventAdd(a1 + 504, 3957588017LL);
      }
    }
    v7 = *(_DWORD *)(a1 + 984);
    v8 = 0;
    *a2 = v7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = v7;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        1u,
        0x5Fu,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        v13);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(a1 + 72))(v4);
    v8 = v9;
    *(_DWORD *)(a1 + 984) = *a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v15 = v9;
      v14 = *a2;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        1u,
        0x5Eu,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        v14,
        v15);
    }
    v10 = *(_DWORD *)(a1 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      if ( *(_BYTE *)(a1 + 1009) || v10 != *(_DWORD *)(a1 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v11);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v11);
        StateMachineEngine_EventAdd(a1 + 504, 3957588017LL);
      }
    }
  }
  return v8;
}
