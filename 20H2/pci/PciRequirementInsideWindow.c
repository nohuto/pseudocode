/*
 * XREFs of PciRequirementInsideWindow @ 0x1C005DAC4
 * Callers:
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0053E90 (PciArbitrateRequirementInsideBridgeWindow.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciRequirementInsideWindow(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2)
{
  ULONGLONG v3; // rax
  bool result; // al
  ULONGLONG Start; // [rsp+30h] [rbp+8h] BYREF

  Start = 0LL;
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
