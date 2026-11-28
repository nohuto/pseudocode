/*
 * XREFs of PciIsFixedRequirement @ 0x1C000EED8
 * Callers:
 *     PciBridgeFilterRequirement @ 0x1C0052F00 (PciBridgeFilterRequirement.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0053E90 (PciArbitrateRequirementInsideBridgeWindow.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsFixedRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v1; // rax
  bool result; // al
  ULONGLONG v3; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  result = 0;
  if ( a1->Type )
  {
    v1 = RtlIoDecodeMemIoResource(a1, 0LL, &v4, &v3);
    if ( v1 )
    {
      if ( v3 - v4 + 1 == v1 )
        return 1;
    }
  }
  return result;
}
