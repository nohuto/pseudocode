/*
 * XREFs of sub_18055DD20 @ 0x18055DD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 *     sub_1801DD160 @ 0x1801DD160 (sub_1801DD160.c)
 */

__int64 __fastcall sub_18055DD20(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800CDE94((RTL_SRWLOCK *)(a1 + 96), &v5);
  sub_1801DD160((__int64 *)(a1 + 56), a2);
  sub_180047E44(&v5);
  return 0LL;
}
