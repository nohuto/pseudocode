/*
 * XREFs of sub_18051E098 @ 0x18051E098
 * Callers:
 *     sub_18051E120 @ 0x18051E120 (sub_18051E120.c)
 *     sub_18051E180 @ 0x18051E180 (sub_18051E180.c)
 * Callees:
 *     sub_1803DCD10 @ 0x1803DCD10 (sub_1803DCD10.c)
 */

void __fastcall sub_18051E098(_QWORD *a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  *a1 = off_1805CF6C0;
  a1[1] = off_1805CF690;
  v2 = (void *)a1[6];
  if ( v2 )
  {
    v3 = 0LL;
    if ( a1[7] )
    {
      do
        sub_1803DCD10((__int64 *)(a1[6] + 8 * v3++));
      while ( v3 < a1[7] );
      v2 = (void *)a1[6];
    }
    CoTaskMemFree(v2);
    a1[6] = 0LL;
  }
  a1[7] = 0LL;
  a1[9] = 0LL;
}
