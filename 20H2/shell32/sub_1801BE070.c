/*
 * XREFs of sub_1801BE070 @ 0x1801BE070
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001F728 @ 0x18001F728 (sub_18001F728.c)
 *     sub_1801BF4F0 @ 0x1801BF4F0 (sub_1801BF4F0.c)
 */

__int64 __fastcall sub_1801BE070(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int *v6; // rax

  result = sub_18001F728(a1);
  v5 = 0LL;
  if ( (int)result >= 0 )
  {
    v6 = *(unsigned int **)(a1 + 56);
    if ( v6 )
      v5 = *v6;
    return sub_1801BF4F0(a1, v5, a2);
  }
  return result;
}
