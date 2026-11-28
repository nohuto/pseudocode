/*
 * XREFs of sub_18050EC88 @ 0x18050EC88
 * Callers:
 *     sub_18033B890 @ 0x18033B890 (sub_18033B890.c)
 * Callees:
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 *     sub_1800EB844 @ 0x1800EB844 (sub_1800EB844.c)
 */

__int64 sub_18050EC88(__int64 a1, __int64 a2, ...)
{
  unsigned int v4; // edi
  __int64 result; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = 65;
  do
  {
    v4 *= 2;
    result = sub_1800EB844(a1, v4);
    if ( (int)result >= 0 )
      result = sub_180094650(*(_WORD **)(a1 + 136), *(unsigned int *)(a1 + 144), a2, (__int64)va);
  }
  while ( (_DWORD)result == -2147024774 );
  return result;
}
