/*
 * XREFs of sub_18044E074 @ 0x18044E074
 * Callers:
 *     sub_1801376A0 @ 0x1801376A0 (sub_1801376A0.c)
 *     sub_18044EDE0 @ 0x18044EDE0 (sub_18044EDE0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18044DF94 @ 0x18044DF94 (sub_18044DF94.c)
 */

_QWORD *__fastcall sub_18044E074(_QWORD *lpMem, char a2)
{
  sub_18044DF94(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
