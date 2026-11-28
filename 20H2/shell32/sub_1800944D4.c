/*
 * XREFs of sub_1800944D4 @ 0x1800944D4
 * Callers:
 *     sub_18009445C @ 0x18009445C (sub_18009445C.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800944D4(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( sub_180068D9C(HKEY_CURRENT_USER, a3, a4, &v6) >= 0 && v6 <= 1 )
  {
    LOBYTE(v4) = v6 != 1;
    ++v4;
  }
  return v4;
}
