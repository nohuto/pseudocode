/*
 * XREFs of PciInitializeResourceHint @ 0x1C004E0CC
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C004DDF8 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     memset @ 0x1C00130C0 (memset.c)
 */

void __fastcall PciInitializeResourceHint(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v6; // rcx

  memset(a2, 0, 0x108uLL);
  KeInitializeEvent((PRKEVENT)(a2 + 5), SynchronizationEvent, 1u);
  a2[1] = a2;
  a2[3] = a2 + 2;
  a2[2] = a2 + 2;
  *a2 = a2;
  *((_DWORD *)a2 + 16) = a3;
  if ( a1 )
  {
    a2[4] = a1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
    v6 = *(_QWORD **)(a1 + 24);
    if ( *v6 != a1 + 16 )
      __fastfail(3u);
    a2[1] = v6;
    *a2 = a1 + 16;
    *v6 = a2;
    *(_QWORD *)(a1 + 24) = a2;
    KeSetEvent((PRKEVENT)(a1 + 40), 0, 0);
    KeLeaveCriticalRegion();
  }
}
