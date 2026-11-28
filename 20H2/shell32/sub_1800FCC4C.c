/*
 * XREFs of sub_1800FCC4C @ 0x1800FCC4C
 * Callers:
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     sub_1801D1820 @ 0x1801D1820 (sub_1801D1820.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800FCCD0 @ 0x1800FCCD0 (sub_1800FCCD0.c)
 */

__int64 __fastcall sub_1800FCC4C(__int64 a1, _WORD *a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = sub_1800FCCD0(a1, &v8);
  if ( v3 >= 0 )
  {
    v4 = v8;
    *a2 = 0;
    v5 = *(_QWORD *)(v4 + 576);
    if ( v5 && (v6 = *(_QWORD *)(v5 + 8)) != 0 )
      v3 = sub_180055790(a2, 260LL, v6);
    else
      v3 = -2147467259;
    sub_180045DDC(v4);
  }
  return (unsigned int)v3;
}
