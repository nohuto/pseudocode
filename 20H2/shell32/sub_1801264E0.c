/*
 * XREFs of sub_1801264E0 @ 0x1801264E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801264E0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_1805A7C68;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
