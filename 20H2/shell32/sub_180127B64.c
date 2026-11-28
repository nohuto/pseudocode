/*
 * XREFs of sub_180127B64 @ 0x180127B64
 * Callers:
 *     sub_18012788C @ 0x18012788C (sub_18012788C.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_180127B64(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8738, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8740;
    qword_1806D8740 = (__int64)&off_1805914B0;
    qword_1806D8758 = (__int64)&unk_1806D4240;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8740, qword_1806D8758);
    InitOnceComplete(&stru_1806D8738, 0, &qword_1806D8740);
  }
  return v4;
}
