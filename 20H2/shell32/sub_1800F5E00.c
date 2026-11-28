/*
 * XREFs of sub_1800F5E00 @ 0x1800F5E00
 * Callers:
 *     SHELL32_61 @ 0x1800F5BD0 (SHELL32_61.c)
 *     sub_1800F5D8C @ 0x1800F5D8C (sub_1800F5D8C.c)
 *     sub_180269F14 @ 0x180269F14 (sub_180269F14.c)
 *     sub_180269F6C @ 0x180269F6C (sub_180269F6C.c)
 *     sub_18026ACA0 @ 0x18026ACA0 (sub_18026ACA0.c)
 *     sub_18026AFF0 @ 0x18026AFF0 (sub_18026AFF0.c)
 *     sub_18026BA20 @ 0x18026BA20 (sub_18026BA20.c)
 *     sub_18026BB54 @ 0x18026BB54 (sub_18026BB54.c)
 *     sub_18026BC54 @ 0x18026BC54 (sub_18026BC54.c)
 *     sub_18026BD60 @ 0x18026BD60 (sub_18026BD60.c)
 *     sub_18026BE70 @ 0x18026BE70 (sub_18026BE70.c)
 *     sub_18026C090 @ 0x18026C090 (sub_18026C090.c)
 *     sub_18026C2B0 @ 0x18026C2B0 (sub_18026C2B0.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_1800F5E00(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D95B0, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D95B8;
    qword_1806D95B8 = (__int64)&off_1805914B0;
    qword_1806D95D0 = (__int64)&unk_1806D4F60;
    atexit(a2);
    sub_1800AEE50(&qword_1806D95B8, qword_1806D95D0);
    InitOnceComplete(&stru_1806D95B0, 0, &qword_1806D95B8);
  }
  return v4;
}
