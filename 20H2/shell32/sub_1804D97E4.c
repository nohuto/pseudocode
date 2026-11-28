/*
 * XREFs of sub_1804D97E4 @ 0x1804D97E4
 * Callers:
 *     sub_1804D8A10 @ 0x1804D8A10 (sub_1804D8A10.c)
 * Callees:
 *     sub_1804D9054 @ 0x1804D9054 (sub_1804D9054.c)
 */

__int64 __fastcall sub_1804D97E4(__int64 a1, IPropertyBag *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  __int64 v6; // rsi
  int v7; // [rsp+20h] [rbp-18h]

  result = 0LL;
  v4 = 0;
  do
  {
    if ( v4 >= 5 )
      break;
    v6 = 1048LL * v4;
    result = sub_1804D9054(a2, 1, v4, (WCHAR *)(v6 + a1 + 16), v7, (int *)(v6 + a1 + 536));
    if ( (int)result >= 0 )
      result = sub_1804D9054(a2, 0, v4, (WCHAR *)(v6 + a1 + 540), v7, (int *)(v6 + a1 + 1060));
    ++v4;
  }
  while ( (int)result >= 0 );
  return result;
}
