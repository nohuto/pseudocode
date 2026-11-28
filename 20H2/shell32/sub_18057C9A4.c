/*
 * XREFs of sub_18057C9A4 @ 0x18057C9A4
 * Callers:
 *     sub_18057CA50 @ 0x18057CA50 (sub_18057CA50.c)
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18057C9A4(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int i; // edx

  v2 = *(_DWORD **)(a1 + 304);
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 292); ++i )
    {
      v2 = *(_DWORD **)(a1 + 304);
      if ( v2[4 * i] == 1 )
      {
        v2[4 * i] = 2;
        ++*(_DWORD *)(a1 + 296);
        --*(_DWORD *)(a1 + 288);
        v2 = *(_DWORD **)(a1 + 304);
      }
    }
    LocalFree(v2);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  *(_DWORD *)(a1 + 288) = 0;
  sub_1800E8CF4((DirectUI::Element *)a1);
  if ( *(int *)(a1 + 256) >= 0 )
  {
    sub_18050E48C(&stru_1806D46E0);
    *(_DWORD *)(a1 + 256) = -2147024875;
  }
}
