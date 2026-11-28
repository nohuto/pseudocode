/*
 * XREFs of sub_18055DE60 @ 0x18055DE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 */

__int64 __fastcall sub_18055DE60(RTL_SRWLOCK *a1, void *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800CDE94(a1 + 12, &v5);
  a1[10].Ptr = a2;
  sub_180047E44(&v5);
  return 0LL;
}
