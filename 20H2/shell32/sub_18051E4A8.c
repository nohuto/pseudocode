/*
 * XREFs of sub_18051E4A8 @ 0x18051E4A8
 * Callers:
 *     sub_18051E630 @ 0x18051E630 (sub_18051E630.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1803DCD10 @ 0x1803DCD10 (sub_1803DCD10.c)
 */

__int64 __fastcall sub_18051E4A8(__int64 a1)
{
  __int64 v3; // rdx

  if ( !*(_QWORD *)(a1 + 8) )
    return 2147650721LL;
  sub_1803DCD10(*(__int64 **)a1);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 != 1 )
  {
    memmove(*(void **)a1, (const void *)(*(_QWORD *)a1 + 8LL), 8 * v3 - 8);
    v3 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(a1 + 8) = v3 - 1;
  return 0LL;
}
