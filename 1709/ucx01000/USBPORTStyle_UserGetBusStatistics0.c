/*
 * XREFs of USBPORTStyle_UserGetBusStatistics0 @ 0x1C0017D84
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00185F0 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORTStyle_UserGetBusStatistics0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebp
  KSPIN_LOCK *v7; // rbx
  KIRQL v8; // al
  int v9; // eax
  int v10; // ebp
  int v11; // r14d
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  int v17; // [rsp+28h] [rbp-20h]

  *(_DWORD *)a3 = *(_DWORD *)(a1 + 496);
  *(_QWORD *)(a3 + 4) = MEMORY[0xFFFFF78000000014];
  if ( *(_QWORD *)(a1 + 72) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
    if ( *(_BYTE *)(a1 + 1008) )
    {
      v6 = *(_DWORD *)(a1 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
      {
        v7 = (KSPIN_LOCK *)(a1 + 992);
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
        if ( *(_BYTE *)(a1 + 1009) || v6 != *(_DWORD *)(a1 + 1000) )
        {
          KeReleaseSpinLock(v7, v8);
        }
        else
        {
          *(_BYTE *)(a1 + 1009) = 1;
          KeReleaseSpinLock(v7, v8);
          StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
        }
      }
      v9 = *(_DWORD *)(a1 + 984);
      v10 = 0;
      *(_DWORD *)(a3 + 12) = v9;
      v17 = v9;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0xBu,
        (__int64)&WPP_c9538a4a8f283a5eeeef045e5cfbe3ab_Traceguids,
        v17);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 72))(*(_QWORD *)(a1 + 40), a3 + 12);
      v11 = *(_DWORD *)(a1 + 1000);
      *(_DWORD *)(a1 + 984) = *(_DWORD *)(a3 + 12);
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
          StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
        }
      }
    }
  }
  else
  {
    v10 = -1073741823;
  }
  if ( v10 < 0 )
  {
    v14 = ((unsigned __int16)*(_DWORD *)(a1 + 1148) + 1) & 0x7FF;
    *(_DWORD *)(a1 + 1148) = v14;
    *(_DWORD *)(a3 + 12) = v14;
  }
  *(_QWORD *)(a3 + 36) = 0LL;
  *(_DWORD *)(a3 + 48) = 0;
  *(_WORD *)(a3 + 52) = 1024;
  v15 = *(_QWORD *)(a1 + 344);
  if ( *(_BYTE *)(v15 + 376) )
  {
    *(_BYTE *)(a3 + 52) = 1;
    LOBYTE(v15) = -*(_BYTE *)(a1 + 1140);
    *(_BYTE *)(a3 + 53) = *(_BYTE *)(a1 + 1140) == 0 ? 2 : 0;
  }
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_DWORD *)(a3 + 44) = 0;
  *(_DWORD *)(a3 + 32) = 1;
  *(_DWORD *)(a2 + 12) = 72;
  return v15;
}
