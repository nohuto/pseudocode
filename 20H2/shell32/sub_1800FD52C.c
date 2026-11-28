/*
 * XREFs of sub_1800FD52C @ 0x1800FD52C
 * Callers:
 *     sub_1800FD158 @ 0x1800FD158 (sub_1800FD158.c)
 *     sub_18010AC80 @ 0x18010AC80 (sub_18010AC80.c)
 *     sub_1803CF37C @ 0x1803CF37C (sub_1803CF37C.c)
 * Callees:
 *     sub_1800FD5CC @ 0x1800FD5CC (sub_1800FD5CC.c)
 */

__int64 __fastcall sub_1800FD52C(int a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  LANGID UserDefaultUILanguage; // ax
  __int64 result; // rax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  result = sub_1800FD5CC(a1, 3, UserDefaultUILanguage, a3, a4, 0);
  if ( (_DWORD)result == 1 )
  {
    result = sub_1800FD5CC(a1, 3, 1033, a3, a4, 0);
    if ( (_DWORD)result == 1 )
      return sub_1800FD5CC(a1, 0, 0, a3, a4, 1);
  }
  return result;
}
