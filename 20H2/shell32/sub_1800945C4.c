/*
 * XREFs of sub_1800945C4 @ 0x1800945C4
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_1803F1730 @ 0x1803F1730 (sub_1803F1730.c)
 *     sub_1803F1760 @ 0x1803F1760 (sub_1803F1760.c)
 *     sub_1803F1BC8 @ 0x1803F1BC8 (sub_1803F1BC8.c)
 *     sub_1803F1E28 @ 0x1803F1E28 (sub_1803F1E28.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 *     sub_180526700 @ 0x180526700 (sub_180526700.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800945C4(__int64 a1, ...)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  _BYTE v5[528]; // [rsp+20h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+258h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = sub_180094650(v5, 260LL, a1, (__int64 *)va);
  v3 = v1;
  if ( v1 < 0 )
  {
    sub_18006CA9C((int)retaddr, 524, (int)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h", v1);
    return v3;
  }
  else
  {
    if ( (qword_1806DA480 & 0x8000000000LL) != 0 )
      sub_1800C8874(v2, &unk_1805F56F0, v5);
    return 0LL;
  }
}
