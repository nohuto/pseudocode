/*
 * XREFs of sub_18028CC64 @ 0x18028CC64
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18028CC64(_QWORD a1, __int64 a2, ...)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  wchar_t v6[264]; // [rsp+20h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = sub_180094650(v6, 260LL, a2, (__int64)va);
  v4 = v2;
  if ( v2 >= 0 )
  {
    if ( (qword_1806DA480 & 0x8000000000LL) != 0 )
      sub_1800C8874(v3, (__int64)&unk_1805F56F0, v6);
    return 0LL;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 65, (int)"onecore\\internal\\shell\\inc\\UserChoiceCore.h", v2);
    return v4;
  }
}
