/*
 * XREFs of sub_18055DC70 @ 0x18055DC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801C31EC @ 0x1801C31EC (sub_1801C31EC.c)
 *     sub_1801C45F4 @ 0x1801C45F4 (sub_1801C45F4.c)
 */

__int64 __fastcall sub_18055DC70(RTL_SRWLOCK *a1, PVOID *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1801C45F4(a1 + 12, &v5);
  *a2 = a1[10].Ptr;
  sub_1801C31EC(&v5);
  return 0LL;
}
