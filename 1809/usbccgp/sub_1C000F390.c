/*
 * XREFs of sub_1C000F390 @ 0x1C000F390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C000F390(__int64 a1, int a2, unsigned __int64 a3, unsigned int a4, __int64 a5, __m128 **a6)
{
  unsigned int v6; // ebx
  __m128 *PoolWithTag; // rax
  __m128 *v11; // rdi
  int v12; // [rsp+28h] [rbp-10h]

  v6 = 0;
  if ( a2 != 1 )
  {
    v12 = a2;
    LOBYTE(a2) = 2;
    sub_1C00066F0(qword_1C001A1B8, a2, 8, 10, (__int64)&unk_1C0015380, v12);
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
    return (unsigned int)-1073741811;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, a4, 0x43627355u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000D000(PoolWithTag, 0, a4);
    sub_1C000D000(v11, 0, a4);
    sub_1C000CCC0((__m128i *)v11, a3, a4);
    *a6 = v11;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
