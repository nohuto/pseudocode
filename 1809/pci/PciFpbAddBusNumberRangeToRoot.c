/*
 * XREFs of PciFpbAddBusNumberRangeToRoot @ 0x1C005AA9C
 * Callers:
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C00478AC (PciPreScanFindAvailableBusNumberRange.c)
 *     PciFpbFdopInitializeRootResources @ 0x1C005A264 (PciFpbFdopInitializeRootResources.c)
 * Callees:
 *     PciFpbpChangeBusNumberRange @ 0x1C005B58C (PciFpbpChangeBusNumberRange.c)
 */

__int64 __fastcall PciFpbAddBusNumberRangeToRoot(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v7; // r9
  unsigned int v8; // eax
  struct _KEVENT *v9; // rcx
  unsigned int v10; // ebx

  if ( (*(_DWORD *)(a1 + 200) & 2) == 0 )
    return 3221225485LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
  LOBYTE(v7) = 1;
  v8 = PciFpbpChangeBusNumberRange(a1 + 56, a2, a3, v7);
  v9 = (struct _KEVENT *)(a1 + 64);
  v10 = v8;
  KeSetEvent(v9, 0, 0);
  KeLeaveCriticalRegion();
  return v10;
}
