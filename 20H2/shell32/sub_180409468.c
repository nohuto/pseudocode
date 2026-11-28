/*
 * XREFs of sub_180409468 @ 0x180409468
 * Callers:
 *     sub_180409220 @ 0x180409220 (sub_180409220.c)
 *     sub_180409274 @ 0x180409274 (sub_180409274.c)
 *     sub_18040A0DC @ 0x18040A0DC (sub_18040A0DC.c)
 * Callees:
 *     sub_1802EA804 @ 0x1802EA804 (sub_1802EA804.c)
 */

__int64 __fastcall sub_180409468(__int64 a1, __int64 a2, __int64 a3)
{
  void **ppv; // rcx
  __int64 result; // rax
  int v5; // [rsp+28h] [rbp-20h]

  ppv = (void **)(a1 + 200);
  result = 0LL;
  if ( !*ppv )
    return sub_1802EA804(256, a2, a3, 7, 1, v5, ppv);
  return result;
}
