/*
 * XREFs of sub_1800869BC @ 0x1800869BC
 * Callers:
 *     sub_1800865A0 @ 0x1800865A0 (sub_1800865A0.c)
 * Callees:
 *     sub_18010E720 @ 0x18010E720 (sub_18010E720.c)
 *     sub_18010ED20 @ 0x18010ED20 (sub_18010ED20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     memset @ 0x180112A6C (memset.c)
 */

LPVOID __fastcall sub_1800869BC(__int64 a1, void (*a2)(void))
{
  LPVOID v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D9080, 0, &v5, &v4) && v5 )
  {
    v4 = &unk_1806D9088;
    memset(&unk_1806D9088, 0, 0x4B8uLL);
    sub_18010ED20(&unk_1806D9088);
    atexit(a2);
    sub_18010E720(&unk_1806D9088);
    InitOnceComplete(&stru_1806D9080, 0, &unk_1806D9088);
  }
  return v4;
}
