/*
 * XREFs of sub_1400515A0 @ 0x1400515A0
 * Callers:
 *     sub_140050C74 @ 0x140050C74 (sub_140050C74.c)
 * Callees:
 *     sub_140052680 @ 0x140052680 (sub_140052680.c)
 */

__int64 sub_1400515A0(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = a1;
  sub_140052680(a1, (a2 - a1) >> 1, a3, (__int64 *)va);
  if ( a2 != v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(v4 + 2 * v5) );
    v4 += 2 * v5;
  }
  return v4;
}
