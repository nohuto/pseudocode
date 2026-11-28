/*
 * XREFs of PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C001FFC8
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingAggregationInfoInit(__int64 a1)
{
  PVOID PoolWithTag; // rax
  _QWORD *v4; // rax

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x42696350u);
  *(_QWORD *)(a1 + 944) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x38uLL);
  KeInitializeEvent(*(PRKEVENT *)(a1 + 944), SynchronizationEvent, 1u);
  v4 = (_QWORD *)(*(_QWORD *)(a1 + 944) + 40LL);
  v4[1] = v4;
  *v4 = v4;
  *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL) = 1238;
  *(_DWORD *)(*(_QWORD *)(a1 + 944) + 32LL) = 0;
  return 0LL;
}
