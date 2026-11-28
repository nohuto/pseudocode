/*
 * XREFs of SHChangeNotifyDeregister @ 0x1800480D0
 * Callers:
 *     sub_18006C83C @ 0x18006C83C (sub_18006C83C.c)
 *     sub_1800765A8 @ 0x1800765A8 (sub_1800765A8.c)
 *     sub_1800B7884 @ 0x1800B7884 (sub_1800B7884.c)
 *     sub_1800F57D4 @ 0x1800F57D4 (sub_1800F57D4.c)
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 *     sub_1803223D0 @ 0x1803223D0 (sub_1803223D0.c)
 *     sub_180323A00 @ 0x180323A00 (sub_180323A00.c)
 *     sub_1803AFAB0 @ 0x1803AFAB0 (sub_1803AFAB0.c)
 *     sub_1803BFBE0 @ 0x1803BFBE0 (sub_1803BFBE0.c)
 *     sub_180429060 @ 0x180429060 (sub_180429060.c)
 *     sub_180484030 @ 0x180484030 (sub_180484030.c)
 *     sub_18051ABBC @ 0x18051ABBC (sub_18051ABBC.c)
 * Callees:
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_1800482BC @ 0x1800482BC (sub_1800482BC.c)
 *     sub_180049970 @ 0x180049970 (sub_180049970.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180281090 @ 0x180281090 (sub_180281090.c)
 */

BOOL __stdcall SHChangeNotifyDeregister(ULONG ulID)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // r8
  LPVOID lpMem[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(ulID, &unk_1806220D0, ulID);
  if ( (int)sub_180049970(0LL, lpMem) < 0 || (v2 = sub_1800482BC(lpMem[0]), sub_180048220(lpMem[0]), !v2) )
    v2 = sub_180281090(ulID);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v3, &unk_180621D30, v4, 1LL, lpMem);
  return v2;
}
