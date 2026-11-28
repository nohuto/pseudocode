/*
 * XREFs of Controller_GetCurrentFrameNumber @ 0x1C0011828
 * Callers:
 *     UrbHandler_GetCurrentFrame @ 0x1C0013AD0 (UrbHandler_GetCurrentFrame.c)
 *     Usbd_BusQueryBusTime @ 0x1C0016EE0 (Usbd_BusQueryBusTime.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000244C (WPP_RECORDER_SF_dd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_GetCurrentFrameNumber(__int64 a1, int *a2)
{
  __int64 v4; // rcx
  int v5; // esi
  KIRQL v6; // al
  KSPIN_LOCK *v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // eax
  int v11; // ebp
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  int v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+28h] [rbp-30h]
  int v17; // [rsp+30h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 40);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
  if ( *(_BYTE *)(a1 + 1008) )
  {
    v5 = *(_DWORD *)(a1 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      v7 = (KSPIN_LOCK *)(a1 + 992);
      if ( *(_BYTE *)(a1 + 1009) || v5 != *(_DWORD *)(a1 + 1000) )
      {
        KeReleaseSpinLock(v7, v6);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock(v7, v6);
        StateMachineEngine_EventAdd(a1 + 504, 3957588017LL);
      }
    }
    v8 = *(_DWORD *)(a1 + 984);
    v9 = 0;
    *a2 = v8;
    v15 = v8;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x5Fu,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
      v15);
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 72))(v4);
    v9 = v10;
    *(_DWORD *)(a1 + 984) = *a2;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v17 = v10;
      v16 = *a2;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        1u,
        0x5Eu,
        (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
        v16,
        v17);
    }
    v11 = *(_DWORD *)(a1 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      v13 = (KSPIN_LOCK *)(a1 + 992);
      if ( *(_BYTE *)(a1 + 1009) || v11 != *(_DWORD *)(a1 + 1000) )
      {
        KeReleaseSpinLock(v13, v12);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock(v13, v12);
        StateMachineEngine_EventAdd(a1 + 504, 3957588017LL);
      }
    }
  }
  return v9;
}
