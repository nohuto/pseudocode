/*
 * XREFs of sub_180082EB0 @ 0x180082EB0
 * Callers:
 *     sub_180082DF8 @ 0x180082DF8 (sub_180082DF8.c)
 *     sub_18008370C @ 0x18008370C (sub_18008370C.c)
 *     sub_1801C7F18 @ 0x1801C7F18 (sub_1801C7F18.c)
 *     sub_1801CB140 @ 0x1801CB140 (sub_1801CB140.c)
 *     sub_1801CC4A4 @ 0x1801CC4A4 (sub_1801CC4A4.c)
 *     sub_1801CC5BC @ 0x1801CC5BC (sub_1801CC5BC.c)
 *     sub_1801CC6D0 @ 0x1801CC6D0 (sub_1801CC6D0.c)
 *     sub_18021D934 @ 0x18021D934 (sub_18021D934.c)
 *     sub_180220500 @ 0x180220500 (sub_180220500.c)
 *     sub_180221278 @ 0x180221278 (sub_180221278.c)
 *     sub_180221324 @ 0x180221324 (sub_180221324.c)
 *     sub_180221430 @ 0x180221430 (sub_180221430.c)
 *     sub_1802237FC @ 0x1802237FC (sub_1802237FC.c)
 *     sub_1802313C0 @ 0x1802313C0 (sub_1802313C0.c)
 *     sub_180232CBC @ 0x180232CBC (sub_180232CBC.c)
 *     sub_180233F60 @ 0x180233F60 (sub_180233F60.c)
 *     sub_180234084 @ 0x180234084 (sub_180234084.c)
 *     sub_18023412C @ 0x18023412C (sub_18023412C.c)
 *     sub_1802341D4 @ 0x1802341D4 (sub_1802341D4.c)
 *     sub_1802343CC @ 0x1802343CC (sub_1802343CC.c)
 *     sub_1802368CC @ 0x1802368CC (sub_1802368CC.c)
 *     sub_180236978 @ 0x180236978 (sub_180236978.c)
 *     sub_180236A30 @ 0x180236A30 (sub_180236A30.c)
 *     sub_180236CD0 @ 0x180236CD0 (sub_180236CD0.c)
 *     sub_180236F40 @ 0x180236F40 (sub_180236F40.c)
 *     sub_180237160 @ 0x180237160 (sub_180237160.c)
 *     sub_18031F374 @ 0x18031F374 (sub_18031F374.c)
 *     sub_180427B04 @ 0x180427B04 (sub_180427B04.c)
 *     sub_180427BB0 @ 0x180427BB0 (sub_180427BB0.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_180082EB0(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D9008, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D9010;
    qword_1806D9010 = (__int64)&off_180590DA8;
    qword_1806D9028 = (__int64)&unk_1806D4DD8;
    atexit(a2);
    sub_1800AEE50(&qword_1806D9010, qword_1806D9028);
    InitOnceComplete(&stru_1806D9008, 0, &qword_1806D9010);
  }
  return v4;
}
