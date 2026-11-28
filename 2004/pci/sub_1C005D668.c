/*
 * XREFs of sub_1C005D668 @ 0x1C005D668
 * Callers:
 *     sub_1C00516A0 @ 0x1C00516A0 (sub_1C00516A0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C005D668(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2)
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
