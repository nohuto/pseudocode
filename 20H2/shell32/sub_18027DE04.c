/*
 * XREFs of sub_18027DE04 @ 0x18027DE04
 * Callers:
 *     sub_18027E520 @ 0x18027E520 (sub_18027E520.c)
 *     sub_18027EF94 @ 0x18027EF94 (sub_18027EF94.c)
 *     sub_18027FF28 @ 0x18027FF28 (sub_18027FF28.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

_DWORD *__fastcall sub_18027DE04(_DWORD *a1, __int64 a2)
{
  __int64 *v3; // rcx

  *a1 = *(_DWORD *)a2;
  v3 = (__int64 *)(a1 + 2);
  *v3 = *(_QWORD *)(a2 + 8);
  sub_180021C14(v3);
  return a1;
}
