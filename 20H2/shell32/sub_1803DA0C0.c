/*
 * XREFs of sub_1803DA0C0 @ 0x1803DA0C0
 * Callers:
 *     sub_1803DF8D0 @ 0x1803DF8D0 (sub_1803DF8D0.c)
 *     sub_1803E0490 @ 0x1803E0490 (sub_1803E0490.c)
 *     sub_1803E06F0 @ 0x1803E06F0 (sub_1803E06F0.c)
 *     sub_1803E4690 @ 0x1803E4690 (sub_1803E4690.c)
 *     sub_1803E4F0C @ 0x1803E4F0C (sub_1803E4F0C.c)
 * Callees:
 *     sub_1803D9CE4 @ 0x1803D9CE4 (sub_1803D9CE4.c)
 */

__int64 __fastcall sub_1803DA0C0(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  *(_QWORD *)&v4 = &v5;
  *((_QWORD *)&v4 + 1) = &v6;
  return sub_1803D9CE4(a1, &v4);
}
