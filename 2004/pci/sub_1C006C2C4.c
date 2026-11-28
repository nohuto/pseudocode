/*
 * XREFs of sub_1C006C2C4 @ 0x1C006C2C4
 * Callers:
 *     sub_1C006C040 @ 0x1C006C040 (sub_1C006C040.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C006CB80 @ 0x1C006CB80 (sub_1C006CB80.c)
 */

__int64 __fastcall sub_1C006C2C4(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rdx
  SIZE_T v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  char *PoolWithTag; // rax
  char *v11; // rsi
  __int64 v12; // rdx
  unsigned int v13; // ebx

  v3 = *a1;
  v6 = v3 + 2;
  if ( a1[1] == v3 + 2 )
  {
    v7 = *((_QWORD *)a1 + 1);
    v8 = v3 >> 1;
    if ( !*(_WORD *)(v7 + 2 * v8) )
      return sub_1C006CB80(v7, v8, a3);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v6, 0x73546553u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000F800(PoolWithTag, *((char **)a1 + 1), *a1);
    *(_WORD *)&v11[2 * ((unsigned __int64)*a1 >> 1)] = 0;
    v13 = sub_1C006CB80(v11, v12, a3);
    ExFreePoolWithTag(v11, 0);
    return v13;
  }
  else
  {
    *a3 = 0LL;
    return 3221225626LL;
  }
}
