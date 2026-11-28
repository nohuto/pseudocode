/*
 * XREFs of sub_1C0049F68 @ 0x1C0049F68
 * Callers:
 *     sub_1C004A418 @ 0x1C004A418 (sub_1C004A418.c)
 * Callees:
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0047810 @ 0x1C0047810 (sub_1C0047810.c)
 */

__int64 __fastcall sub_1C0049F68(__int64 a1, unsigned __int64 **a2)
{
  __m128 *PoolWithTag; // rax
  unsigned __int64 *v5; // rdi
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  int v8; // ebx

  *a2 = 0LL;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x42696350u);
  v5 = (unsigned __int64 *)PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0, 0x158uLL);
    v5[15] = (unsigned __int64)&sub_1C0050230;
    v5[16] = (unsigned __int64)sub_1C0051F70;
    v5[17] = (unsigned __int64)sub_1C0054BF0;
    v5[18] = (unsigned __int64)sub_1C0050160;
    v6 = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x42696350u);
    v7 = v6;
    if ( v6 )
    {
      sub_1C000BCA0(v6, 0x38uLL, L"PCI Bus Number (b=%x)", *(unsigned int *)(a1 + 292));
      v8 = sub_1C0047810((__int64)v5, *(_QWORD *)(a1 + 264), 6, (__int64)v7);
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
