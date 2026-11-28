/*
 * XREFs of sub_1C004A07C @ 0x1C004A07C
 * Callers:
 *     sub_1C004A418 @ 0x1C004A418 (sub_1C004A418.c)
 * Callees:
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0047810 @ 0x1C0047810 (sub_1C0047810.c)
 */

__int64 __fastcall sub_1C004A07C(__int64 a1, unsigned __int64 **a2)
{
  __m128 *PoolWithTag; // rax
  unsigned __int64 *v5; // rdi
  _OWORD *v6; // rax
  void *v7; // rsi
  int v8; // ebx

  *a2 = 0LL;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x42696350u);
  v5 = (unsigned __int64 *)PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0, 0x158uLL);
    v5[35] = (unsigned __int64)sub_1C005DDF0;
    v5[28] = (unsigned __int64)sub_1C004FF20;
    v5[30] = (unsigned __int64)sub_1C004FA10;
    v5[31] = (unsigned __int64)sub_1C0051700;
    v5[32] = (unsigned __int64)sub_1C0051FE0;
    v5[33] = (unsigned __int64)sub_1C005DDD0;
    v5[34] = (unsigned __int64)sub_1C0053D50;
    v5[24] = (unsigned __int64)sub_1C0051660;
    v5[15] = (unsigned __int64)&sub_1C0050230;
    v5[16] = (unsigned __int64)sub_1C0051F70;
    v5[17] = (unsigned __int64)sub_1C0054BF0;
    v5[18] = (unsigned __int64)sub_1C0050160;
    v6 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x34uLL, 0x42696350u);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
      v6[2] = 0LL;
      *((_DWORD *)v6 + 12) = 0;
      sub_1C000BCA0((wchar_t *)v6, 0x34uLL, L"PCI I/O Port (b=%x)", *(unsigned int *)(a1 + 292));
      v8 = sub_1C0047810((__int64)v5, *(_QWORD *)(a1 + 264), 1, (__int64)v7);
      if ( v8 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v7, 0x42696350u);
    }
    else
    {
      v8 = -1073741670;
    }
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
