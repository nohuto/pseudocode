/*
 * XREFs of sub_1C0005020 @ 0x1C0005020
 * Callers:
 *     sub_1C000AF60 @ 0x1C000AF60 (sub_1C000AF60.c)
 * Callees:
 *     sub_1C0005128 @ 0x1C0005128 (sub_1C0005128.c)
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 *     sub_1C000D310 @ 0x1C000D310 (sub_1C000D310.c)
 */

_UNKNOWN **__fastcall sub_1C0005020(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5,
        _WORD *a6,
        __int64 a7)
{
  _WORD *v7; // r14
  __int16 v12; // ax
  int v13; // r9d
  _UNKNOWN **result; // rax
  __int16 v15; // [rsp+88h] [rbp+10h] BYREF

  v7 = a6;
  sub_1C00078A0(a1, a3, a4, a6, 4, 2);
  v12 = *v7 & 0xFBF8 | 0x400;
  if ( a2 )
    v12 = *v7 & 0xFBFC | 0x400;
  v15 = v12;
  sub_1C000D310(a1, a3, a4, &v15);
  result = &off_1C0034000;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    return (_UNKNOWN **)sub_1C0005128(
                          a7,
                          a5,
                          (unsigned __int8)a4 >> 5,
                          v13,
                          4,
                          a3,
                          a4 & 0x1F,
                          (unsigned __int8)a4 >> 5,
                          a5,
                          *v7,
                          a2);
  return result;
}
