/*
 * XREFs of sub_18010D960 @ 0x18010D960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010D960(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  *a2 = a1[47];
  *a3 = a1[48];
  *a4 = a1[49];
  a1[47] = 0LL;
  a1[48] = 0LL;
  a1[49] = 0LL;
  return *a2 == 0LL ? 0x80004005 : 0;
}
