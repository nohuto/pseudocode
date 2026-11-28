/*
 * XREFs of sub_1802A3900 @ 0x1802A3900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801B97E8 @ 0x1801B97E8 (sub_1801B97E8.c)
 *     sub_18029EF48 @ 0x18029EF48 (sub_18029EF48.c)
 */

__int64 __fastcall sub_1802A3900(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_18029EF48((RTL_SRWLOCK *)(a1 + 208), &v5);
  *a2 = 0LL;
  sub_180021C14((__int64 *)(a1 + 256));
  *a2 = *(_QWORD *)(a1 + 256);
  sub_1801B97E8(&v5);
  return 0LL;
}
