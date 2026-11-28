/*
 * XREFs of sub_180408030 @ 0x180408030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180408030(__int64 a1, WPARAM a2, LPARAM a3)
{
  if ( (int)a1 >= 0 && qword_1806DBB40 )
    return sub_1804073F0(a1, a1, a2, a3);
  else
    return CallNextHookEx(qword_1806DBB30, a1, a2, a3);
}
