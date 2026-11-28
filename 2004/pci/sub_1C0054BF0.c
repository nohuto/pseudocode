/*
 * XREFs of sub_1C0054BF0 @ 0x1C0054BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0054BF0(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, ULONGLONG *a2, ULONGLONG *a3)
{
  if ( a1->Type == 6 )
  {
    *a3 = a1->u.Generic.Length;
    *a2 = a1->u.Generic.Start.QuadPart;
  }
  else
  {
    *a3 = RtlCmDecodeMemIoResource(a1, a2);
  }
  return 0LL;
}
