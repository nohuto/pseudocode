/*
 * XREFs of sub_1C004A210 @ 0x1C004A210
 * Callers:
 *     sub_1C004A418 @ 0x1C004A418 (sub_1C004A418.c)
 * Callees:
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0047810 @ 0x1C0047810 (sub_1C0047810.c)
 */

__int64 __fastcall sub_1C004A210(__int64 a1, unsigned __int64 **a2)
{
  __m128 *PoolWithTag; // rax
  unsigned __int64 *v5; // rdi
  __m128 *v6; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rsi
  int v9; // ebx
  void *v11; // rcx

  *a2 = 0LL;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x42696350u);
  v5 = (unsigned __int64 *)PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0, 0x158uLL);
    v5[19] = (unsigned __int64)sub_1C004F620;
    v5[20] = (unsigned __int64)sub_1C005D8A0;
    v5[22] = (unsigned __int64)sub_1C005D8E0;
    v5[21] = (unsigned __int64)sub_1C0052B90;
    v5[35] = (unsigned __int64)&sub_1C005D7C0;
    v5[28] = (unsigned __int64)sub_1C00526A0;
    v5[30] = (unsigned __int64)sub_1C004FB10;
    v5[31] = (unsigned __int64)sub_1C0051790;
    v5[34] = (unsigned __int64)sub_1C005D6D0;
    v5[24] = (unsigned __int64)sub_1C0051660;
    v5[36] = (unsigned __int64)&sub_1C0053F40;
    v5[29] = (unsigned __int64)sub_1C0051D90;
    v5[23] = (unsigned __int64)sub_1C0054660;
    v5[15] = (unsigned __int64)&sub_1C0050230;
    v5[16] = (unsigned __int64)sub_1C0051F70;
    v5[17] = (unsigned __int64)sub_1C0054BF0;
    v5[18] = (unsigned __int64)sub_1C0050160;
    v6 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)257, 0x70uLL, 0x42696350u);
    v5[39] = (unsigned __int64)v6;
    if ( v6
      && (sub_1C000FAC0(v6, 0, 0x70uLL),
          v7 = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x42696350u),
          (v8 = v7) != 0LL) )
    {
      sub_1C000BCA0(v7, 0x30uLL, L"PCI Memory (b=%x)", *(unsigned int *)(a1 + 292));
      v9 = sub_1C0047810((__int64)v5, *(_QWORD *)(a1 + 264), 3, (__int64)v8);
      if ( v9 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v8, 0x42696350u);
    }
    else
    {
      v9 = -1073741670;
    }
    v11 = (void *)v5[39];
    if ( v11 )
      ExFreePoolWithTag(v11, 0x42696350u);
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
