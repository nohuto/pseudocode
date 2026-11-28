/*
 * XREFs of sub_1805819B4 @ 0x1805819B4
 * Callers:
 *     sub_180110CE8 @ 0x180110CE8 (sub_180110CE8.c)
 * Callees:
 *     sub_18057E204 @ 0x18057E204 (sub_18057E204.c)
 */

void __fastcall sub_1805819B4(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        sub_18057E204(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 72LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
