/*
 * XREFs of sub_1801B3D40 @ 0x1801B3D40
 * Callers:
 *     sub_18008F790 @ 0x18008F790 (sub_18008F790.c)
 * Callees:
 *     sub_18008F6AC @ 0x18008F6AC (sub_18008F6AC.c)
 */

HLOCAL sub_1801B3D40()
{
  HLOCAL result; // rax

  result = qword_1806D67D0;
  if ( !qword_1806D67D0 )
  {
    EnterCriticalSection(&stru_1806D6720);
    if ( !qword_1806D67D0 )
      qword_1806D67D0 = sub_18008F6AC();
    LeaveCriticalSection(&stru_1806D6720);
    return qword_1806D67D0;
  }
  return result;
}
