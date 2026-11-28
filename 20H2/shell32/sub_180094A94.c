/*
 * XREFs of sub_180094A94 @ 0x180094A94
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_180094998 @ 0x180094998 (sub_180094998.c)
 * Callees:
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 *     sub_180094B68 @ 0x180094B68 (sub_180094B68.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180094A94(__int64 a1)
{
  _BYTE pvData[528]; // [rsp+30h] [rbp-228h] BYREF

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_180591630;
  *(_QWORD *)(a1 + 16) = off_180591608;
  *(_QWORD *)(a1 + 24) = off_1805915C8;
  *(_QWORD *)(a1 + 32) = off_180591500;
  *(_QWORD *)(a1 + 40) = 0LL;
  sub_180094B68(a1 + 48);
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1048) = 0LL;
  *(_QWORD *)(a1 + 1056) = 0LL;
  *(_QWORD *)(a1 + 1064) = 0LL;
  *(_QWORD *)(a1 + 1072) = 1LL;
  *(_QWORD *)(a1 + 1080) = 0LL;
  *(_BYTE *)(a1 + 1086) = sub_180030D00(pvData);
  return a1;
}
