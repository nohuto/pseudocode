/*
 * XREFs of sub_18002D780 @ 0x18002D780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18002D780(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_1805A20C0;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
