/*
 * XREFs of sub_18049C950 @ 0x18049C950
 * Callers:
 *     sub_18049BBD4 @ 0x18049BBD4 (sub_18049BBD4.c)
 *     sub_18049D800 @ 0x18049D800 (sub_18049D800.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 */

_DWORD **__fastcall sub_18049C950(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // rsi
  _DWORD *v4; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v4 = (_DWORD *)**a1;
  if ( *v4 )
  {
    do
    {
      sub_180026244((__int64 *)(*a1[1] + 8 * v2));
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = (_DWORD **)*a1;
      v4 = (_DWORD *)**a1;
    }
    while ( (unsigned int)v2 < *v4 );
  }
  *v4 = 0;
  return result;
}
