/*
 * XREFs of sub_180501210 @ 0x180501210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180500968 @ 0x180500968 (sub_180500968.c)
 */

signed __int32 __fastcall sub_180501210(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax

  v1 = *(_QWORD *)(a1 + 24);
  v2 = sub_180500968(a1);
  return sub_1800C7030(v1, v2);
}
