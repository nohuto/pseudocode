/*
 * XREFs of sub_18056B884 @ 0x18056B884
 * Callers:
 *     sub_18000F970 @ 0x18000F970 (sub_18000F970.c)
 * Callees:
 *     sub_180023E98 @ 0x180023E98 (sub_180023E98.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_18056B884(__int64 a1)
{
  __int64 v3; // rdx

  if ( !*(_QWORD *)(a1 + 8) )
    return 2147650721LL;
  sub_180023E98(*(void ***)a1);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 != 1 )
  {
    memmove(*(void **)a1, (const void *)(*(_QWORD *)a1 + 8LL), 8 * v3 - 8);
    v3 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(a1 + 8) = v3 - 1;
  return 0LL;
}
