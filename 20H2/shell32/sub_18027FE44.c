/*
 * XREFs of sub_18027FE44 @ 0x18027FE44
 * Callers:
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 * Callees:
 *     sub_18027E4FC @ 0x18027E4FC (sub_18027E4FC.c)
 */

void __fastcall sub_18027FE44(__int64 a1)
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
        sub_18027E4FC(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 16LL;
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
