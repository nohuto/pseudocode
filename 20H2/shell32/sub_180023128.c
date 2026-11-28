/*
 * XREFs of sub_180023128 @ 0x180023128
 * Callers:
 *     sub_1800230EC @ 0x1800230EC (sub_1800230EC.c)
 *     sub_1802A5FE0 @ 0x1802A5FE0 (sub_1802A5FE0.c)
 *     sub_1802A6D20 @ 0x1802A6D20 (sub_1802A6D20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180023128(__int64 a1)
{
  int *v1; // r8
  __int64 result; // rax
  int v3; // ecx

  v1 = *(int **)(a1 + 56);
  result = 0LL;
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  if ( v3 )
    return sub_1800A7B40(v1, v3 - 1);
  return result;
}
