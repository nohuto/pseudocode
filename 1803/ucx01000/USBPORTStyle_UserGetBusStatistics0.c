/*
 * XREFs of USBPORTStyle_UserGetBusStatistics0 @ 0x1C0018108
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C0018990 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     StateMachineEngine_EventAdd @ 0x1C00155B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORTStyle_UserGetBusStatistics0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r14d
  char v7; // bp
  KSPIN_LOCK *v8; // rsi
  KIRQL v9; // al
  _DWORD *v10; // rsi
  int v11; // ebp
  int v12; // r14d
  KIRQL v13; // al
  KSPIN_LOCK *v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  int v19; // [rsp+28h] [rbp-20h]

  *(_DWORD *)a3 = *(_DWORD *)(a1 + 496);
  *(_QWORD *)(a3 + 4) = MEMORY[0xFFFFF78000000014];
  if ( *(_QWORD *)(a1 + 72) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
    if ( *(_BYTE *)(a1 + 1008) )
    {
      v6 = *(_DWORD *)(a1 + 1000);
      v7 = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
      {
        v8 = (KSPIN_LOCK *)(a1 + 992);
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
        if ( *(_BYTE *)(a1 + 1009) || v6 != *(_DWORD *)(a1 + 1000) )
        {
          KeReleaseSpinLock(v8, v9);
        }
        else
        {
          *(_BYTE *)(a1 + 1009) = 1;
          KeReleaseSpinLock(v8, v9);
          StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
        }
      }
    }
    else
    {
      v7 = 1;
    }
    v10 = (_DWORD *)(a3 + 12);
    if ( v7 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 72))(*(_QWORD *)(a1 + 40), a3 + 12);
      v12 = *(_DWORD *)(a1 + 1000);
      *(_DWORD *)(a1 + 984) = *v10;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
      {
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
        v14 = (KSPIN_LOCK *)(a1 + 992);
        if ( *(_BYTE *)(a1 + 1009) || v12 != *(_DWORD *)(a1 + 1000) )
        {
          KeReleaseSpinLock(v14, v13);
        }
        else
        {
          *(_BYTE *)(a1 + 1009) = 1;
          KeReleaseSpinLock(v14, v13);
          StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
        }
      }
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 984);
      v11 = 0;
      *v10 = v15;
      v19 = v15;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0xBu,
        (__int64)&WPP_0db17e86cc68373d672d837c177f236a_Traceguids,
        v19);
    }
  }
  else
  {
    v11 = -1073741823;
  }
  if ( v11 < 0 )
  {
    v16 = ((unsigned __int16)*(_DWORD *)(a1 + 1148) + 1) & 0x7FF;
    *(_DWORD *)(a1 + 1148) = v16;
    *(_DWORD *)(a3 + 12) = v16;
  }
  *(_QWORD *)(a3 + 36) = 0LL;
  *(_DWORD *)(a3 + 48) = 0;
  *(_WORD *)(a3 + 52) = 1024;
  v17 = *(_QWORD *)(a1 + 344);
  if ( *(_BYTE *)(v17 + 376) )
  {
    *(_BYTE *)(a3 + 52) = 1;
    LOBYTE(v17) = -*(_BYTE *)(a1 + 1140);
    *(_BYTE *)(a3 + 53) = *(_BYTE *)(a1 + 1140) == 0 ? 2 : 0;
  }
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_DWORD *)(a3 + 44) = 0;
  *(_DWORD *)(a3 + 32) = 1;
  *(_DWORD *)(a2 + 12) = 72;
  return v17;
}
