/*
 * XREFs of sub_1804B9ED8 @ 0x1804B9ED8
 * Callers:
 *     sub_1800C5F70 @ 0x1800C5F70 (sub_1800C5F70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HDDEDATA sub_1804B9ED8()
{
  _QWORD v1[6]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v2; // [rsp+70h] [rbp-28h]

  v1[0] = hsz1;
  v1[1] = hsz;
  v1[2] = qword_1806D7458;
  v1[3] = qword_1806D7470;
  v1[5] = qword_1806D7470;
  v1[4] = qword_1806D7468;
  v2 = 0LL;
  return DdeCreateDataHandle(idInst, (LPBYTE)v1, 0x40u, 0, 0LL, 1u, 0);
}
