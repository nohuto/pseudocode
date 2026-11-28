/*
 * XREFs of sub_18055DAA0 @ 0x18055DAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801C31EC @ 0x1801C31EC (sub_1801C31EC.c)
 *     sub_1801C45F4 @ 0x1801C45F4 (sub_1801C45F4.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_18055DAA0(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 101) )
    sub_180524954();
  sub_1801C45F4((RTL_SRWLOCK *)(a1 + 120), &v5);
  *a2 = 0LL;
  sub_180021C14((__int64 *)(a1 + 88));
  *a2 = *(_QWORD *)(a1 + 88);
  sub_1801C31EC(&v5);
  return 0LL;
}
