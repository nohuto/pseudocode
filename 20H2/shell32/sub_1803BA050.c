/*
 * XREFs of sub_1803BA050 @ 0x1803BA050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BAA48 @ 0x1803BAA48 (sub_1803BAA48.c)
 */

__int64 __fastcall sub_1803BA050(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rbp
  int v8; // esi
  __int64 v9; // r14

  v4 = 0;
  v5 = a4;
  v6 = a3;
  if ( a3 && a4 )
  {
    v8 = 0;
    if ( a2 )
    {
      v9 = a2;
      do
      {
        if ( (int)sub_1803BAA48(a1, v6, v5) >= 0 )
          ++v8;
        v5 += 24LL;
        v6 += 16LL;
        --v9;
      }
      while ( v9 );
    }
    LOBYTE(v4) = v8 == 0;
  }
  else
  {
    return (unsigned int)-2147287031;
  }
  return v4;
}
