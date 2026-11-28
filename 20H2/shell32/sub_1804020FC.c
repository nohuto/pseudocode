/*
 * XREFs of sub_1804020FC @ 0x1804020FC
 * Callers:
 *     sub_1804002F8 @ 0x1804002F8 (sub_1804002F8.c)
 *     sub_180400370 @ 0x180400370 (sub_180400370.c)
 *     sub_1804003E0 @ 0x1804003E0 (sub_1804003E0.c)
 *     sub_180400A40 @ 0x180400A40 (sub_180400A40.c)
 *     sub_18040129C @ 0x18040129C (sub_18040129C.c)
 *     sub_180401348 @ 0x180401348 (sub_180401348.c)
 *     sub_1804013F4 @ 0x1804013F4 (sub_1804013F4.c)
 *     sub_1804014A0 @ 0x1804014A0 (sub_1804014A0.c)
 *     sub_18040154C @ 0x18040154C (sub_18040154C.c)
 *     sub_180401840 @ 0x180401840 (sub_180401840.c)
 *     sub_180401A60 @ 0x180401A60 (sub_180401A60.c)
 *     sub_180401C80 @ 0x180401C80 (sub_180401C80.c)
 *     sub_180401EA0 @ 0x180401EA0 (sub_180401EA0.c)
 *     sub_1804022C8 @ 0x1804022C8 (sub_1804022C8.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_1804020FC(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8D40, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8D48;
    qword_1806D8D48 = (__int64)&off_1805914B0;
    qword_1806D8D60 = (__int64)&unk_1806D50E8;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8D48, qword_1806D8D60);
    InitOnceComplete(&stru_1806D8D40, 0, &qword_1806D8D48);
  }
  return v4;
}
