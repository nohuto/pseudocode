/*
 * XREFs of sub_18055DE10 @ 0x18055DE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 */

__int64 __fastcall sub_18055DE10(__int64 a1, _OWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800CDE94((RTL_SRWLOCK *)(a1 + 40), &v5);
  *(_OWORD *)(a1 + 24) = *a2;
  sub_180047E44(&v5);
  return 0LL;
}
