/*
 * XREFs of sub_140034580 @ 0x140034580
 * Callers:
 *     sub_140033DC8 @ 0x140033DC8 (sub_140033DC8.c)
 * Callees:
 *     sub_140034530 @ 0x140034530 (sub_140034530.c)
 *     sub_1400345E0 @ 0x1400345E0 (sub_1400345E0.c)
 */

__int64 __fastcall sub_140034580(__int64 a1)
{
  __int64 result; // rax

  result = sub_1400345E0(&_ImageBase);
  if ( (_DWORD)result )
  {
    result = sub_140034530((__int64)&_ImageBase, a1 - (_QWORD)&_ImageBase);
    if ( result )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}
