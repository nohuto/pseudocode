/*
 * XREFs of sub_1802598FC @ 0x1802598FC
 * Callers:
 *     SHAppBarMessage @ 0x18025A250 (SHAppBarMessage.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180259700 @ 0x180259700 (sub_180259700.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_16 @ 0x180259808 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_16.c)
 *     sub_180259834 @ 0x180259834 (sub_180259834.c)
 */

__int64 __fastcall sub_1802598FC(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_180259700((__int64)v5, a1, *(_DWORD *)(a1 + 32) != 0);
  v5[0] = off_1805A6F18;
  sub_180259834(a1, a2);
  std::stringbuf::~stringbuf(v5);
  return a1;
}
