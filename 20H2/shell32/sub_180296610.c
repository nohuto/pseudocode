/*
 * XREFs of sub_180296610 @ 0x180296610
 * Callers:
 *     sub_1802966D0 @ 0x1802966D0 (sub_1802966D0.c)
 *     sub_18031F600 @ 0x18031F600 (sub_18031F600.c)
 *     sub_180457AB0 @ 0x180457AB0 (sub_180457AB0.c)
 *     sub_180457BA0 @ 0x180457BA0 (sub_180457BA0.c)
 * Callees:
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 */

void __fastcall sub_180296610(__int64 a1)
{
  void *v2; // rcx

  sub_1800CEB20((void **)(a1 + 2104));
  v2 = *(void **)(a1 + 2096);
  if ( v2 )
    CoTaskMemFree(v2);
  sub_1800127EC((_QWORD *)a1);
}
