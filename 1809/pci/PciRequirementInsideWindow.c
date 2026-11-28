/*
 * XREFs of PciRequirementInsideWindow @ 0x1C0054920
 * Callers:
 *     PciIoArbiter_QueryArbitrate @ 0x1C004A2B0 (PciIoArbiter_QueryArbitrate.c)
 *     PciMemoryArbiter_QueryArbitrate @ 0x1C004A7B0 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0054630 (PciArbitrateRequirementInsideBridgeWindow.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciRequirementInsideWindow(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2)
{
  ULONGLONG v3; // rax
  bool result; // al
  ULONGLONG Start; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  if ( a1->Type == 1 || a1->Type == 3 || a1->Type == 7 )
  {
    v3 = RtlCmDecodeMemIoResource(a1, &Start);
    if ( v3 )
    {
      if ( Start <= *(_QWORD *)(a2 + 16) && Start + v3 - 1 >= *(_QWORD *)(a2 + 24) )
        return 1;
    }
  }
  return result;
}
