/*
 * XREFs of sub_18007DCEC @ 0x18007DCEC
 * Callers:
 *     sub_1800AF528 @ 0x1800AF528 (sub_1800AF528.c)
 *     sub_1800AF804 @ 0x1800AF804 (sub_1800AF804.c)
 *     sub_1800C1990 @ 0x1800C1990 (sub_1800C1990.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_18007DCEC(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v4; // rsi
  void *v5; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v2 = *(void **)a1;
      v4 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        *v4 = off_180590D88;
        v5 = (void *)v4[4];
        if ( v5 )
          CoTaskMemFree(v5);
        sub_180111ECC(v4);
        v2 = *(void **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
