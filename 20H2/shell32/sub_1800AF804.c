/*
 * XREFs of sub_1800AF804 @ 0x1800AF804
 * Callers:
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_1800AF6F0 @ 0x1800AF6F0 (sub_1800AF6F0.c)
 *     sub_18042AE98 @ 0x18042AE98 (sub_18042AE98.c)
 * Callees:
 *     sub_18007DCEC @ 0x18007DCEC (sub_18007DCEC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800AF804(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v4; // rsi

  v2 = *(void **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v2 = *(void **)a1;
      v4 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        *v4 = off_18059A648;
        sub_18007DCEC((__int64)(v4 + 10));
        v4[3] = off_1805B1440;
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
