/*
 * XREFs of sub_1C006B0BC @ 0x1C006B0BC
 * Callers:
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C006AB2C (-Process@CPullPin@@AEAAXXZ.c)
 *     sub_1C006AD4C @ 0x1C006AD4C (sub_1C006AD4C.c)
 *     sub_1C006AF18 @ 0x1C006AF18 (sub_1C006AF18.c)
 * Callees:
 *     sub_1C006B128 @ 0x1C006B128 (sub_1C006B128.c)
 */

PVOID __fastcall sub_1C006B0BC(unsigned int a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 *a5)
{
  PVOID result; // rax
  __int64 v7; // rdx
  PVOID v8; // rbx
  __int64 v9; // rax

  if ( a4 )
    *a4 = 64;
  result = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v8 = result;
  if ( result )
  {
    v9 = sub_1C006B128(result, v7, a1, 4LL);
    if ( a5 )
      *a5 = v9;
    return v8;
  }
  return result;
}
