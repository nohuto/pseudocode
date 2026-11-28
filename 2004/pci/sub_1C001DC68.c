/*
 * XREFs of sub_1C001DC68 @ 0x1C001DC68
 * Callers:
 *     sub_1C0001770 @ 0x1C0001770 (sub_1C0001770.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 *     sub_1C00626C8 @ 0x1C00626C8 (sub_1C00626C8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C001DC68(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 )
    *(_QWORD *)(v1 + 192) = 0LL;
  ExFreePoolWithTag(a1, 0x42696350u);
}
