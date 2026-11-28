/*
 * XREFs of sub_1803DA08C @ 0x1803DA08C
 * Callers:
 *     sub_1803DF690 @ 0x1803DF690 (sub_1803DF690.c)
 *     sub_1803DF820 @ 0x1803DF820 (sub_1803DF820.c)
 *     sub_1803E4FA8 @ 0x1803E4FA8 (sub_1803E4FA8.c)
 *     sub_1803E504C @ 0x1803E504C (sub_1803E504C.c)
 *     sub_1803E53E0 @ 0x1803E53E0 (sub_1803E53E0.c)
 *     sub_1803E5750 @ 0x1803E5750 (sub_1803E5750.c)
 * Callees:
 *     sub_1803D9D84 @ 0x1803D9D84 (sub_1803D9D84.c)
 */

__int64 __fastcall sub_1803DA08C(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  *(_QWORD *)&v4 = &v5;
  *((_QWORD *)&v4 + 1) = &v6;
  return sub_1803D9D84(a1, &v4);
}
