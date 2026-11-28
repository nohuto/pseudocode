/*
 * XREFs of sub_1803FD5E8 @ 0x1803FD5E8
 * Callers:
 *     sub_1803FB6E0 @ 0x1803FB6E0 (sub_1803FB6E0.c)
 *     sub_1803FBC50 @ 0x1803FBC50 (sub_1803FBC50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803FE028 @ 0x1803FE028 (sub_1803FE028.c)
 */

__int64 __fastcall sub_1803FD5E8(__int64 a1, int a2, char a3, unsigned __int8 a4)
{
  __int64 result; // rax
  int v7; // edx
  int v8; // ecx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a4 + 51258, Buffer, 260) - 1);
  if ( (unsigned int)result <= 0x103 && (qword_1806DA480 & 0x10000) != 0 )
    return sub_1803FE028(v8, v7, a2, (unsigned int)Buffer, a3);
  return result;
}
