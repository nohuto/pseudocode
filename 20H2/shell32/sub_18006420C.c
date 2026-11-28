/*
 * XREFs of sub_18006420C @ 0x18006420C
 * Callers:
 *     sub_1800640D4 @ 0x1800640D4 (sub_1800640D4.c)
 * Callees:
 *     sub_18006426C @ 0x18006426C (sub_18006426C.c)
 *     sub_18006436C @ 0x18006436C (sub_18006436C.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

__int64 __fastcall sub_18006420C(_QWORD *a1)
{
  __int64 result; // rax

  result = sub_18006436C();
  if ( (int)result >= 0 )
    result = sub_1800CAB4C(*a1, 0, (unsigned int)L"DontUseDesktopChangeRouter", 0LL);
  if ( (_DWORD)result == -2147024894 )
  {
    result = sub_18006426C(a1);
    if ( (int)result >= 0 )
      return sub_1800CAB4C(a1[2], 0, (unsigned int)L"DontUseDesktopChangeRouter", 0LL);
  }
  return result;
}
