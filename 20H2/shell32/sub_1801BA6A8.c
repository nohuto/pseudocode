/*
 * XREFs of sub_1801BA6A8 @ 0x1801BA6A8
 * Callers:
 *     sub_1801B9FE4 @ 0x1801B9FE4 (sub_1801B9FE4.c)
 * Callees:
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 */

_WORD *sub_1801BA6A8(_WORD *a1, _WORD *a2, __int64 a3, ...)
{
  _WORD *v4; // rdi
  __int64 v5; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = a1;
  sub_180094650(a1, a2 - a1, a3, (__int64)va);
  if ( a2 != v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v4 += v5;
  }
  return v4;
}
