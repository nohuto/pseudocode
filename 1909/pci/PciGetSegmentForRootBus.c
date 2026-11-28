/*
 * XREFs of PciGetSegmentForRootBus @ 0x1C0036E80
 * Callers:
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C0036DB8 (PciGetRootBusNumbersFromBootConfig.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciGetSegmentForRootBus(__int64 a1)
{
  unsigned int v2; // ebp
  char *v3; // r15
  char *v4; // rdi
  int v5; // r14d
  unsigned __int16 v6; // ax
  char *v7; // rsi
  char *PoolWithTag; // rax

  KeEnterCriticalRegion();
  v2 = 0;
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v3 = 0LL;
  v4 = (char *)PciSegmentList;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 292LL) >> 8;
  while ( v4 )
  {
    v6 = *((_WORD *)v4 + 4);
    if ( v6 == (_WORD)v5 )
    {
      v7 = v4;
LABEL_5:
      *(_QWORD *)(a1 + 8) = v7;
      goto LABEL_6;
    }
    if ( (unsigned __int16)v5 < v6 )
      break;
    v3 = v4;
    v4 = *(char **)v4;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x58uLL, 0x42696350u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x58uLL);
    RtlInitializeBitMap((PRTL_BITMAP)(v7 + 40), (PULONG)v7 + 14, 0x100u);
    RtlClearAllBits((PRTL_BITMAP)(v7 + 40));
    *((_WORD *)v7 + 4) = v5;
    *(_QWORD *)v7 = v4;
    if ( v3 )
      *(_QWORD *)v3 = v7;
    else
      PciSegmentList = v7;
    goto LABEL_5;
  }
  v2 = -1073741670;
LABEL_6:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
