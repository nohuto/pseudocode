/*
 * XREFs of sub_1802AC960 @ 0x1802AC960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

__int64 __fastcall sub_1802AC960(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 16);
  sub_180021C14((__int64 *)(a1 + 16));
  *a2 = *v2;
  return 0LL;
}
