/*
 * XREFs of sub_180081E70 @ 0x180081E70
 * Callers:
 *     sub_18007FDA4 @ 0x18007FDA4 (sub_18007FDA4.c)
 *     sub_1804BD90C @ 0x1804BD90C (sub_1804BD90C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

_QWORD *__fastcall sub_180081E70(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = (_QWORD *)sub_1801119B0(72LL, &unk_1806D9678);
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[8] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return a1;
}
