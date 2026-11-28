/*
 * XREFs of sub_18054B0A8 @ 0x18054B0A8
 * Callers:
 *     sub_18054B230 @ 0x18054B230 (sub_18054B230.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 (__fastcall **__fastcall sub_18054B0A8(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax

  *a1 = &off_1805ABD60;
  IUnknown_Exec(a1[4], &stru_1805FAF98, 18LL);
  sub_180071A98(a1 + 4);
  result = off_1805ABD38;
  *a1 = off_1805ABD38;
  return result;
}
