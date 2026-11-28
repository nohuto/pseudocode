/*
 * XREFs of sub_180082B64 @ 0x180082B64
 * Callers:
 *     sub_1800824CC @ 0x1800824CC (sub_1800824CC.c)
 *     sub_18008296C @ 0x18008296C (sub_18008296C.c)
 *     sub_180082D80 @ 0x180082D80 (sub_180082D80.c)
 *     sub_1802313C0 @ 0x1802313C0 (sub_1802313C0.c)
 *     sub_18028BE00 @ 0x18028BE00 (sub_18028BE00.c)
 * Callees:
 *     sub_18008370C @ 0x18008370C (sub_18008370C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_180082B64(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D9540, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1806D9540;
    v6 = &qword_1806D9548;
    qword_1806D9548 = (__int64)&off_180590DC8;
    atexit(a2);
    v5 = 0;
    sub_18008370C(&v4);
  }
  return v6;
}
