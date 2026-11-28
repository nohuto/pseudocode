/*
 * XREFs of ?AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z @ 0x180066674
 * Callers:
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x180066380 (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall AreWorkAreasEqual(const struct tagLVWORKAREAWITHDPI *a1, const struct tagLVWORKAREAWITHDPI *a2, int a3)
{
  int v3; // edi
  _DWORD *v7; // rbx
  __int64 v8; // rsi

  v3 = 0;
  if ( a3 <= 0 )
    return 1;
  v7 = (_DWORD *)((char *)a2 + 16);
  v8 = a1 - a2;
  while ( EqualRect((const RECT *)((char *)a1 + 20 * v3), (const RECT *)((char *)a2 + 20 * v3))
       && *(_DWORD *)((char *)v7 + v8) == *v7 )
  {
    ++v3;
    v7 += 5;
    if ( v3 >= a3 )
      return 1;
  }
  return 0;
}
