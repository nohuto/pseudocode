/*
 * XREFs of sub_1804DF814 @ 0x1804DF814
 * Callers:
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804DF848 @ 0x1804DF848 (sub_1804DF848.c)
 */

__int64 __fastcall sub_1804DF814(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rax

  v1 = *(int *)(a1 + 324);
  result = 0LL;
  if ( (int)v1 >= 0 )
  {
    v3 = sub_1800A7B40(*(int **)a1, v1);
    return sub_1804DF848(v3);
  }
  return result;
}
