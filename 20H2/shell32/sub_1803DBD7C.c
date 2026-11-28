/*
 * XREFs of sub_1803DBD7C @ 0x1803DBD7C
 * Callers:
 *     sub_1803DF8D0 @ 0x1803DF8D0 (sub_1803DF8D0.c)
 *     sub_1803E0C60 @ 0x1803E0C60 (sub_1803E0C60.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

_DWORD *__fastcall sub_1803DBD7C(_DWORD *a1, __int64 a2)
{
  __int64 *v3; // rcx

  *a1 = *(_DWORD *)a2;
  a1[1] = *(_DWORD *)(a2 + 4);
  v3 = (__int64 *)(a1 + 2);
  *v3 = *(_QWORD *)(a2 + 8);
  sub_180021C14(v3);
  return a1;
}
