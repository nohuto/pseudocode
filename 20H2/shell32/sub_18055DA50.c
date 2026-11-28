/*
 * XREFs of sub_18055DA50 @ 0x18055DA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801C31EC @ 0x1801C31EC (sub_1801C31EC.c)
 *     sub_1801C45F4 @ 0x1801C45F4 (sub_1801C45F4.c)
 */

__int64 __fastcall sub_18055DA50(__int64 a1, _OWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1801C45F4((RTL_SRWLOCK *)(a1 + 40), &v5);
  *a2 = *(_OWORD *)(a1 + 24);
  sub_1801C31EC(&v5);
  return 0LL;
}
