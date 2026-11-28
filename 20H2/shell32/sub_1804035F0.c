/*
 * XREFs of sub_1804035F0 @ 0x1804035F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804051DC @ 0x1804051DC (sub_1804051DC.c)
 *     sub_180556198 @ 0x180556198 (sub_180556198.c)
 */

__int64 __fastcall sub_1804035F0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_1804051DC();
  if ( (int)result >= 0 )
    return sub_180556198(*(_QWORD *)(a1 + 56), 0LL, a2);
  return result;
}
