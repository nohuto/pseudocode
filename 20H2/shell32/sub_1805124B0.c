/*
 * XREFs of sub_1805124B0 @ 0x1805124B0
 * Callers:
 *     sub_180139440 @ 0x180139440 (sub_180139440.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18051222C @ 0x18051222C (sub_18051222C.c)
 */

_QWORD *__fastcall sub_1805124B0(_QWORD *lpMem, DWORD a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  char v4; // bl

  v4 = a2;
  sub_18051222C(lpMem, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
