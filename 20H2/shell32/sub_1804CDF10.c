/*
 * XREFs of sub_1804CDF10 @ 0x1804CDF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804CD5E4 @ 0x1804CD5E4 (sub_1804CD5E4.c)
 *     sub_1804CDD8C @ 0x1804CDD8C (sub_1804CDD8C.c)
 */

HWND __fastcall sub_1804CDF10(__int64 a1, HWND a2, int *a3)
{
  __int64 v3; // rbx
  unsigned __int16 v6; // ax
  __int64 v7; // r9
  __int64 v9; // [rsp+30h] [rbp-28h]

  v3 = a1 + 112;
  if ( !a1 )
    v3 = 176LL;
  v6 = sub_1804CD5E4(a1, (__int64)&unk_1806D4C30, (_QWORD *)(v3 + 56));
  return sub_1804CDD8C(v3, a2, a3, v7, 0x56000000u, 0, v9, v6);
}
