/*
 * XREFs of SHCreateLocalServerRunDll @ 0x1800264A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180094E44 @ 0x180094E44 (sub_180094E44.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateLocalServerRunDll(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE v4[16]; // [rsp+20h] [rbp-28h] BYREF

  result = GUIDFromStringA(a3, v4);
  if ( (_DWORD)result )
    return sub_180094E44(v4, 1LL);
  return result;
}
