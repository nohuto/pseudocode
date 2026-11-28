/*
 * XREFs of PciBus_RetireChildPowerIrps @ 0x1C000C910
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C310 (RootPmeEventDispatcher.c)
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciDevice_RetireD0Irp @ 0x1C0008928 (PciDevice_RetireD0Irp.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     PciDevice_WakeTriggered @ 0x1C00173D0 (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall PciBus_RetireChildPowerIrps(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdx
  __int64 j; // rbx
  KIRQL v5; // al
  unsigned int i; // esi
  __int64 v8; // rax
  ULONG_PTR v9; // rbx
  unsigned int v10; // ebp
  __int64 v11; // r14
  __int16 v12; // ax
  KIRQL v13; // al
  KSPIN_LOCK *v14; // rcx
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // rdx
  __int16 v18; // [rsp+70h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  Interval.QuadPart = 0LL;
  v18 = 0;
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 928);
    if ( v3 )
    {
      if ( ((*v3 - 4) & 0xFFFFFFFD) == 0 && (v3[337] & 0x100000) != 0 )
      {
        for ( i = 0; i < 0xA; ++i )
        {
          v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 928LL) + 8LL);
          v9 = *(unsigned int *)(v8 + 8);
          v10 = *(unsigned __int8 *)(v8 + 925) + 18;
          v11 = *(_QWORD *)(*(_QWORD *)v8 + 104LL);
          if ( (unsigned int)*(unsigned __int8 *)(v8 + 925) + 20 > ((*(_BYTE *)(v11 + 728) & 0x10) != 0 ? 4096 : 256) )
          {
            v12 = -1;
            v18 = -1;
          }
          else
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(v11 + 136) + 32LL) + 32LL))(
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 136) + 32LL) + 8LL),
                   *(unsigned int *)(v11 + 292),
                   (unsigned int)v9,
                   &v18,
                   v10,
                   2) != 2 )
              KeBugCheckEx(0xC0u, *(unsigned int *)(v11 + 292), v9, v10, 1uLL);
            v12 = v18;
          }
          if ( (v12 & 0x2000) != 0 )
            break;
          Interval.QuadPart = -150000LL;
          KeDelayExecutionThread(0, 0, &Interval);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64))(v2 + 936))(*(_QWORD *)(v2 + 952), 1LL);
      }
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( j = *(_QWORD *)(a1 + 152); j; j = *(_QWORD *)(j + 136) )
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(j + 1376));
    v14 = (KSPIN_LOCK *)(j + 1376);
    if ( (*(_DWORD *)(j + 1384) & 0x2000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(j + 1384), 0xFFFFFFFFFDFFFFFFuLL);
      KeReleaseSpinLock(v14, v13);
      PciDevice_RetireD0Irp(j, v15, v16);
    }
    else if ( *(_DWORD *)(j + 1128) == 2 )
    {
      KeReleaseSpinLock(v14, v13);
      LOBYTE(v17) = *(_BYTE *)(a1 + 424);
      PciDevice_WakeTriggered(j, v17, *(unsigned int *)(a1 + 636));
    }
    else
    {
      KeReleaseSpinLock(v14, v13);
      PoFxNotifySurprisePowerOn(*(_QWORD *)(j + 112));
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 576));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFBFFuLL);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 576), v5);
  return PciBus_PowerDereference((volatile signed __int32 *)a1, 8);
}
