/*
 * XREFs of sub_180452110 @ 0x180452110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180014084 @ 0x180014084 (sub_180014084.c)
 */

__int64 __fastcall sub_180452110(__int64 a1, int *a2, tagRECT *a3)
{
  __int64 result; // rax

  sub_180014084(a2, a3);
  result = 0LL;
  *(tagRECT *)a2 = *a3;
  *(tagRECT *)(a1 + 12) = *a3;
  *(_OWORD *)(a1 + 28) = *(_OWORD *)a2;
  return result;
}
