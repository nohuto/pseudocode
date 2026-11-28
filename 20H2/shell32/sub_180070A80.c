/*
 * XREFs of sub_180070A80 @ 0x180070A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180070B54 @ 0x180070B54 (sub_180070B54.c)
 */

__int64 __fastcall sub_180070A80(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  unsigned int v7; // ebx

  v7 = 0;
  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  if ( a2 == 199 )
    sub_180070B54(a1 - 232);
  else
    return (unsigned int)-2147024809;
  return v7;
}
