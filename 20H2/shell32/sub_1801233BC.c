/*
 * XREFs of sub_1801233BC @ 0x1801233BC
 * Callers:
 *     sub_180120944 @ 0x180120944 (sub_180120944.c)
 *     sub_180120A58 @ 0x180120A58 (sub_180120A58.c)
 * Callees:
 *     sub_18012161C @ 0x18012161C (sub_18012161C.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

const void **__fastcall sub_1801233BC(const void **Src, const void *a2, unsigned __int64 a3)
{
  const void *v4; // rcx
  bool v5; // cf
  __int64 v6; // rsi
  _QWORD *v7; // rdi

  v4 = Src[2];
  if ( a3 > (_BYTE *)Src[3] - (_BYTE *)v4 )
    return sub_18012161C(Src, a3, a3, a2, a3);
  v5 = (unsigned __int64)Src[3] < 8;
  v6 = (__int64)v4 + a3;
  Src[2] = (char *)v4 + a3;
  v7 = Src;
  if ( !v5 )
    v7 = *Src;
  memmove((char *)v7 + 2 * (_QWORD)v4, a2, 2 * a3);
  *((_WORD *)v7 + v6) = 0;
  return Src;
}
