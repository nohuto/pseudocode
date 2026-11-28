/*
 * XREFs of PciGetSegmentForRootBus @ 0x1C00550F4
 * Callers:
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C0055024 (PciGetRootBusNumbersFromBootConfig.c)
 * Callees:
 *     memset @ 0x1C0011980 (memset.c)
 */

__int64 __fastcall PciGetSegmentForRootBus(__int64 a1)
{
  unsigned int v2; // ebp
  PVOID *v3; // r15
  PVOID *v4; // rdi
  int v5; // r14d
  PVOID *v6; // rsi
  PVOID *PoolWithTag; // rax

  KeEnterCriticalRegion();
  v2 = 0;
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v3 = 0LL;
  v4 = (PVOID *)PciSegmentList;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 292LL) >> 8;
  while ( v4 )
  {
    if ( *((_WORD *)v4 + 4) == (_WORD)v5 )
    {
      v6 = v4;
LABEL_5:
      *(_QWORD *)(a1 + 8) = v6;
      goto LABEL_6;
    }
    if ( *((_WORD *)v4 + 4) > (unsigned __int16)v5 )
      break;
    v3 = v4;
    v4 = (PVOID *)*v4;
  }
  PoolWithTag = (PVOID *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x58uLL, 0x42696350u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x58uLL);
    RtlInitializeBitMap((PRTL_BITMAP)(v6 + 5), (PULONG)v6 + 14, 0x100u);
    RtlClearAllBits((PRTL_BITMAP)(v6 + 5));
    *((_WORD *)v6 + 4) = v5;
    *v6 = v4;
    if ( v3 )
      *v3 = v6;
    else
      PciSegmentList = v6;
    goto LABEL_5;
  }
  v2 = -1073741670;
LABEL_6:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
