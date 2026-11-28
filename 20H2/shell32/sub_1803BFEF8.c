/*
 * XREFs of sub_1803BFEF8 @ 0x1803BFEF8
 * Callers:
 *     sub_1803BFFA0 @ 0x1803BFFA0 (sub_1803BFFA0.c)
 *     sub_1803C07B0 @ 0x1803C07B0 (sub_1803C07B0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1803BFC1C @ 0x1803BFC1C (sub_1803BFC1C.c)
 */

__int64 __fastcall sub_1803BFEF8(__int64 *a1, __int64 a2, int a3, __int64 a4, __int64 a5, int a6, int *a7)
{
  int v10; // edi
  __int64 v11; // rax
  __int64 result; // rax

  if ( *a1 )
    v10 = *(_DWORD *)*a1;
  else
    v10 = 0;
  while ( a3 < v10 )
  {
    v11 = sub_1800A0920(*a1, a3);
    if ( !sub_1803BFC1C(a2, v11, a5) )
      goto LABEL_8;
    ++a3;
  }
  a3 = -1;
LABEL_8:
  if ( a7 )
    *a7 = a3;
  result = 2147500037LL;
  if ( a3 != -1 )
    return 0LL;
  return result;
}
