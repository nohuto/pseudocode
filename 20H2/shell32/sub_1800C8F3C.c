/*
 * XREFs of sub_1800C8F3C @ 0x1800C8F3C
 * Callers:
 *     sub_1800C8CD4 @ 0x1800C8CD4 (sub_1800C8CD4.c)
 *     sub_1800C8D50 @ 0x1800C8D50 (sub_1800C8D50.c)
 *     sub_1800C8DD4 @ 0x1800C8DD4 (sub_1800C8DD4.c)
 *     sub_1800C8EA4 @ 0x1800C8EA4 (sub_1800C8EA4.c)
 *     sub_1800C8F1C @ 0x1800C8F1C (sub_1800C8F1C.c)
 *     sub_18025B388 @ 0x18025B388 (sub_18025B388.c)
 *     sub_18025B40C @ 0x18025B40C (sub_18025B40C.c)
 *     sub_18025B7BC @ 0x18025B7BC (sub_18025B7BC.c)
 *     sub_1802601D0 @ 0x1802601D0 (sub_1802601D0.c)
 *     sub_1802613FC @ 0x1802613FC (sub_1802613FC.c)
 *     sub_1802614AC @ 0x1802614AC (sub_1802614AC.c)
 *     sub_1802615B0 @ 0x1802615B0 (sub_1802615B0.c)
 *     sub_1802669FC @ 0x1802669FC (sub_1802669FC.c)
 *     sub_180283970 @ 0x180283970 (sub_180283970.c)
 *     sub_180283A28 @ 0x180283A28 (sub_180283A28.c)
 *     sub_1802851E0 @ 0x1802851E0 (sub_1802851E0.c)
 *     sub_180285D18 @ 0x180285D18 (sub_180285D18.c)
 *     sub_180285E30 @ 0x180285E30 (sub_180285E30.c)
 *     sub_180526458 @ 0x180526458 (sub_180526458.c)
 *     sub_180526728 @ 0x180526728 (sub_180526728.c)
 *     sub_1805267E0 @ 0x1805267E0 (sub_1805267E0.c)
 *     sub_1805268F0 @ 0x1805268F0 (sub_1805268F0.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_1800C8F3C(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D86A8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D86B0;
    qword_1806D86B0 = (__int64)&off_180590DA8;
    qword_1806D86C8 = (__int64)&unk_1806D4F28;
    atexit(a2);
    sub_1800AEE50(&qword_1806D86B0, qword_1806D86C8);
    InitOnceComplete(&stru_1806D86A8, 0, &qword_1806D86B0);
  }
  return v4;
}
