/*
 * XREFs of sub_18055D930 @ 0x18055D930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801C31EC @ 0x1801C31EC (sub_1801C31EC.c)
 *     sub_1801C45F4 @ 0x1801C45F4 (sub_1801C45F4.c)
 */

__int64 __fastcall sub_18055D930(__int64 a1, _BYTE *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1801C45F4((RTL_SRWLOCK *)(a1 + 96), &v5);
  *a2 = *(_BYTE *)(a1 + 78);
  sub_1801C31EC(&v5);
  return 0LL;
}
