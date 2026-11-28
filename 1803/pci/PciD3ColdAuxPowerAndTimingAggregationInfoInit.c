/*
 * XREFs of PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C001D43C
 * Callers:
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 * Callees:
 *     memset @ 0x1C000C840 (memset.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingAggregationInfoInit(__int64 a1)
{
  PVOID PoolWithTag; // rax
  _QWORD *v4; // rax

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x42696350u);
  *(_QWORD *)(a1 + 872) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x38uLL);
  KeInitializeEvent(*(PRKEVENT *)(a1 + 872), SynchronizationEvent, 1u);
  v4 = (_QWORD *)(*(_QWORD *)(a1 + 872) + 40LL);
  v4[1] = v4;
  *v4 = v4;
  *(_DWORD *)(*(_QWORD *)(a1 + 872) + 24LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 872) + 28LL) = 1238;
  *(_DWORD *)(*(_QWORD *)(a1 + 872) + 32LL) = 0;
  return 0LL;
}
