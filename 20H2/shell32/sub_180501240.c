/*
 * XREFs of sub_180501240 @ 0x180501240
 * Callers:
 *     <none>
 * Callees:
 *     sub_180500A98 @ 0x180500A98 (sub_180500A98.c)
 */

signed __int32 __fastcall sub_180501240(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax

  v1 = *(_QWORD *)(a1 + 24);
  v2 = sub_180500A98(a1);
  return sub_1800C7030(v1, v2);
}
