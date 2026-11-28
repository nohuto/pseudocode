/*
 * XREFs of PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C00255F8
 * Callers:
 *     PciAddDevice @ 0x1C003E800 (PciAddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingAggregationInfoInit(__int64 a1)
{
  _OWORD *PoolWithTag; // rax
  _QWORD *v4; // rax

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x42696350u);
  *(_QWORD *)(a1 + 960) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  *((_QWORD *)PoolWithTag + 6) = 0LL;
  KeInitializeEvent(*(PRKEVENT *)(a1 + 960), SynchronizationEvent, 1u);
  v4 = (_QWORD *)(*(_QWORD *)(a1 + 960) + 40LL);
  v4[1] = v4;
  *v4 = v4;
  *(_DWORD *)(*(_QWORD *)(a1 + 960) + 24LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 960) + 28LL) = 1238;
  *(_DWORD *)(*(_QWORD *)(a1 + 960) + 32LL) = 0;
  return 0LL;
}
