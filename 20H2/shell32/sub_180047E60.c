/*
 * XREFs of sub_180047E60 @ 0x180047E60
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_180047240 @ 0x180047240 (sub_180047240.c)
 *     sub_1800473D0 @ 0x1800473D0 (sub_1800473D0.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180047648 @ 0x180047648 (sub_180047648.c)
 *     sub_180047A8C @ 0x180047A8C (sub_180047A8C.c)
 *     sub_1801DCD7C @ 0x1801DCD7C (sub_1801DCD7C.c)
 *     sub_1801DCDD4 @ 0x1801DCDD4 (sub_1801DCDD4.c)
 *     sub_1801DED50 @ 0x1801DED50 (sub_1801DED50.c)
 *     sub_1801DF0A0 @ 0x1801DF0A0 (sub_1801DF0A0.c)
 *     sub_1801E0280 @ 0x1801E0280 (sub_1801E0280.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_180047E60(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8A90, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8A98;
    qword_1806D8A98 = (__int64)&off_180590DA8;
    qword_1806D8AB0 = (__int64)&unk_1806D4E10;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8A98, qword_1806D8AB0);
    InitOnceComplete(&stru_1806D8A90, 0, &qword_1806D8A98);
  }
  return v4;
}
