/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0185AB8
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0185438 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B1FB4 (IppDeleteAdaptiveTableEntry.c)
 */

__int64 __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  int *v1; // rbx
  char *v3; // rdi

  v1 = *(int **)(a1 + 8);
  v3 = *(char **)(*(_QWORD *)v1 + 40LL);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (__int64 *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppAddressTrace(4u, (__int64)"Removed ephemeral address", v3, **(_QWORD **)(a1 + 16), v1[2]);
  return IppDereferenceLocalAddress(a1);
}
