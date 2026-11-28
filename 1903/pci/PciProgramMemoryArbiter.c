/*
 * XREFs of PciProgramMemoryArbiter @ 0x1C00562B8
 * Callers:
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0056170 (PciMemoryArbiter_ReinitializeArbiter.c)
 * Callees:
 *     PciInitializeMemoryOrderingLists @ 0x1C0046400 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00464D0 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciRangeListFromResourceList @ 0x1C0046890 (PciRangeListFromResourceList.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0047C0C (ArbAddInaccessibleAllocationRange.c)
 */

int __fastcall PciProgramMemoryArbiter(
        ULONGLONG a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        struct _RTL_RANGE_LIST *a5)
{
  int result; // eax

  result = PciRangeListFromResourceList(a1, a2, a3, a4, a5);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 144) || (result = ArbAddInaccessibleAllocationRange(a2, a5), result >= 0) )
    {
      result = ArbAddMmConfigRangeAsBootReserved(a2, a5);
      if ( result >= 0 )
        return PciInitializeMemoryOrderingLists(a2, (unsigned __int64)a3, a4);
    }
  }
  return result;
}
