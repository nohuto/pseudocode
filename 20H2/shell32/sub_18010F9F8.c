/*
 * XREFs of sub_18010F9F8 @ 0x18010F9F8
 * Callers:
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_18010F7EC @ 0x18010F7EC (sub_18010F7EC.c)
 *     sub_18010F870 @ 0x18010F870 (sub_18010F870.c)
 *     sub_18010F8DC @ 0x18010F8DC (sub_18010F8DC.c)
 *     sub_18010F950 @ 0x18010F950 (sub_18010F950.c)
 *     sub_18010F990 @ 0x18010F990 (sub_18010F990.c)
 *     sub_1801ED370 @ 0x1801ED370 (sub_1801ED370.c)
 *     sub_1801F1FA0 @ 0x1801F1FA0 (sub_1801F1FA0.c)
 *     sub_1801F2610 @ 0x1801F2610 (sub_1801F2610.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_18010F9F8(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D9058, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D9060;
    qword_1806D9060 = (__int64)&off_1805914B0;
    qword_1806D9078 = (__int64)&unk_1806D4E80;
    atexit(a2);
    sub_1800AEE50(&qword_1806D9060, qword_1806D9078);
    InitOnceComplete(&stru_1806D9058, 0, &qword_1806D9060);
  }
  return v4;
}
