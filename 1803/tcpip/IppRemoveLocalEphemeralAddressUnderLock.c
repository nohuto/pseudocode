/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1C015BE84
 * Callers:
 *     IppTimeout @ 0x1C000D160 (IppTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C015B494 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0086040 (IppDeleteAdaptiveTableEntry.c)
 */

void __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  int *v1; // rbx
  int *v3; // rdi

  v1 = *(int **)(a1 + 8);
  v3 = *(int **)(*(_QWORD *)v1 + 40LL);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (__int64 *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppAddressTrace(4u, (__int64)"Removed ephemeral address", v3, **(_QWORD **)(a1 + 16), v1[2]);
  IppDereferenceLocalAddress(a1);
}
