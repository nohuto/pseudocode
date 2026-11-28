/*
 * XREFs of sub_18008165C @ 0x18008165C
 * Callers:
 *     sub_180016C7C @ 0x180016C7C (sub_180016C7C.c)
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_1800815AC @ 0x1800815AC (sub_1800815AC.c)
 *     sub_180081638 @ 0x180081638 (sub_180081638.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 *     sub_1800B87D8 @ 0x1800B87D8 (sub_1800B87D8.c)
 *     sub_180583FAC @ 0x180583FAC (sub_180583FAC.c)
 *     sub_1805852E4 @ 0x1805852E4 (sub_1805852E4.c)
 *     sub_1805859DC @ 0x1805859DC (sub_1805859DC.c)
 * Callees:
 *     sub_1800C4BC8 @ 0x1800C4BC8 (sub_1800C4BC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_18008165C(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D89F0, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1806D89F0;
    v6 = &qword_1806D89F8;
    qword_1806D89F8 = (__int64)&off_180591490;
    atexit(a2);
    v5 = 0;
    sub_1800C4BC8(&v4);
  }
  return v6;
}
