/*
 * XREFs of sub_1800B4F38 @ 0x1800B4F38
 * Callers:
 *     sub_1800B4D20 @ 0x1800B4D20 (sub_1800B4D20.c)
 *     sub_1800B4DF4 @ 0x1800B4DF4 (sub_1800B4DF4.c)
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 *     sub_1800B50EC @ 0x1800B50EC (sub_1800B50EC.c)
 *     sub_180259AC0 @ 0x180259AC0 (sub_180259AC0.c)
 *     sub_180259E0C @ 0x180259E0C (sub_180259E0C.c)
 *     sub_180259E2C @ 0x180259E2C (sub_180259E2C.c)
 *     sub_180259EE4 @ 0x180259EE4 (sub_180259EE4.c)
 *     sub_180259FF0 @ 0x180259FF0 (sub_180259FF0.c)
 *     sub_180471C00 @ 0x180471C00 (sub_180471C00.c)
 *     sub_180471CA0 @ 0x180471CA0 (sub_180471CA0.c)
 *     sub_180476790 @ 0x180476790 (sub_180476790.c)
 *     sub_180476E7C @ 0x180476E7C (sub_180476E7C.c)
 *     sub_18047708C @ 0x18047708C (sub_18047708C.c)
 *     sub_18047718C @ 0x18047718C (sub_18047718C.c)
 *     sub_1804781F8 @ 0x1804781F8 (sub_1804781F8.c)
 *     sub_180478310 @ 0x180478310 (sub_180478310.c)
 *     sub_1804783C8 @ 0x1804783C8 (sub_1804783C8.c)
 *     sub_1804784E0 @ 0x1804784E0 (sub_1804784E0.c)
 *     sub_180478710 @ 0x180478710 (sub_180478710.c)
 *     sub_18047892C @ 0x18047892C (sub_18047892C.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_1800B4F38(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8680, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8688;
    qword_1806D8688 = (__int64)&off_1805914B0;
    qword_1806D86A0 = (__int64)&unk_1806D4EF0;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8688, qword_1806D86A0);
    InitOnceComplete(&stru_1806D8680, 0, &qword_1806D8688);
  }
  return v4;
}
