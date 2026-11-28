/*
 * XREFs of PciProgramMemoryArbiter @ 0x1C0054B88
 * Callers:
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0054A60 (PciMemoryArbiter_ReinitializeArbiter.c)
 * Callees:
 *     ArbAddInaccessibleAllocationRange @ 0x1C0036A4C (ArbAddInaccessibleAllocationRange.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0037684 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0037754 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciRangeListFromResourceList @ 0x1C0037AF0 (PciRangeListFromResourceList.c)
 */

int __fastcall PciProgramMemoryArbiter(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        struct _RTL_RANGE_LIST *a5)
{
  int result; // eax

  result = PciRangeListFromResourceList(a1, a2, a3, a4, a5);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 96) || (result = ArbAddInaccessibleAllocationRange(a2, a5), result >= 0) )
    {
      result = ArbAddMmConfigRangeAsBootReserved(a2, a5);
      if ( result >= 0 )
        return PciInitializeMemoryOrderingLists(a2, (unsigned __int64)a3, a4);
    }
  }
  return result;
}
