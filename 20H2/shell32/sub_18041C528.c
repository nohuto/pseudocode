/*
 * XREFs of sub_18041C528 @ 0x18041C528
 * Callers:
 *     sub_180106154 @ 0x180106154 (sub_180106154.c)
 *     sub_180419B4C @ 0x180419B4C (sub_180419B4C.c)
 *     sub_180419C30 @ 0x180419C30 (sub_180419C30.c)
 *     sub_180419D00 @ 0x180419D00 (sub_180419D00.c)
 *     sub_180419FA8 @ 0x180419FA8 (sub_180419FA8.c)
 *     sub_18057E004 @ 0x18057E004 (sub_18057E004.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18041C528(__int64 a1)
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
        sub_1800B14A0(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 24LL;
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
