/*
 * XREFs of sub_1804B8180 @ 0x1804B8180
 * Callers:
 *     sub_1804B81D0 @ 0x1804B81D0 (sub_1804B81D0.c)
 * Callees:
 *     sub_1800269C8 @ 0x1800269C8 (sub_1800269C8.c)
 */

__int64 __fastcall sub_1804B8180(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 result; // rax

  if ( (_DWORD)a2 == 279 )
  {
    if ( !*(_DWORD *)(a1 + 52) )
    {
      *(_DWORD *)(a1 + 52) = 1;
      sub_1800269C8(a1 - 16, a2, a3);
    }
    result = 0LL;
  }
  else
  {
    result = 2147500033LL;
  }
  if ( a5 )
    *a5 = 0LL;
  return result;
}
