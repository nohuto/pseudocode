/*
 * XREFs of sub_1C006DA18 @ 0x1C006DA18
 * Callers:
 *     sub_1C003F330 @ 0x1C003F330 (sub_1C003F330.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 */

__int64 __fastcall sub_1C006DA18(unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v7; // rax
  char *PoolWithTag; // rax
  char *v9; // rbp
  char *v10; // rdx

  if ( a3 < a2 )
    return 3221225485LL;
  v7 = *a1;
  if ( (_WORD)v7 == a1[1] )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 16 * (v7 + 8), 0x4C627241u);
    v9 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    v10 = (char *)*((_QWORD *)a1 + 1);
    if ( v10 )
    {
      sub_1C000F800(PoolWithTag, v10, 16LL * *a1);
      ExFreePoolWithTag(*((PVOID *)a1 + 1), 0);
    }
    a1[1] += 8;
    LOWORD(v7) = *a1;
    *((_QWORD *)a1 + 1) = v9;
  }
  *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL * (unsigned __int16)v7) = a2;
  *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL * (*a1)++ + 8) = a3;
  return 0LL;
}
