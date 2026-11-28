/*
 * XREFs of ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C0058D70
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C0041624 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     memset @ 0x1C000C440 (memset.c)
 *     ExpressSwitchUpdateLinkLatency @ 0x1C0055C54 (ExpressSwitchUpdateLinkLatency.c)
 */

__int64 __fastcall ExpressProcessNewUpstreamSwitchPortBridge(_QWORD *a1)
{
  _BYTE *PoolWithTag; // rax
  _BYTE *v3; // rbx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x20uLL);
  *(_QWORD *)v3 = a1;
  v5 = a1[1];
  a1[165] = v3;
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 56LL) + 96LL) + 672LL);
  a1[3] = v6;
  a1[2] = *(_QWORD *)(v6 + 16);
  v7 = v6;
  if ( *(_DWORD *)v6 != 4 )
    v7 = *(_QWORD *)(v6 + 1424);
  a1[164] = v7;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  if ( (*(_WORD *)(v6 + 80) & 0x100) == 0 )
    v3[28] = 1;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  ExpressSwitchUpdateLinkLatency(v3);
  return 0LL;
}
