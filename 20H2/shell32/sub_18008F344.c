/*
 * XREFs of sub_18008F344 @ 0x18008F344
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18008F000 @ 0x18008F000 (sub_18008F000.c)
 *     sub_18008F0C0 @ 0x18008F0C0 (sub_18008F0C0.c)
 *     sub_18008F178 @ 0x18008F178 (sub_18008F178.c)
 *     sub_18008F20C @ 0x18008F20C (sub_18008F20C.c)
 *     sub_18008F2D8 @ 0x18008F2D8 (sub_18008F2D8.c)
 *     sub_18008F410 @ 0x18008F410 (sub_18008F410.c)
 *     sub_180090BA0 @ 0x180090BA0 (sub_180090BA0.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_1800A7900 @ 0x1800A7900 (sub_1800A7900.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x1800A7D78 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800A7E68 @ 0x1800A7E68 (sub_1800A7E68.c)
 *     sub_1800C5AB0 @ 0x1800C5AB0 (sub_1800C5AB0.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_18012066C @ 0x18012066C (sub_18012066C.c)
 *     sub_18026CD00 @ 0x18026CD00 (sub_18026CD00.c)
 *     sub_18026D640 @ 0x18026D640 (sub_18026D640.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_18008F344(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D95D8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D95E0;
    qword_1806D95E0 = (__int64)&off_180590DA8;
    qword_1806D95F8 = (__int64)&unk_1806D4F98;
    atexit(a2);
    sub_1800AEE50(&qword_1806D95E0, qword_1806D95F8);
    InitOnceComplete(&stru_1806D95D8, 0, &qword_1806D95E0);
  }
  return v4;
}
