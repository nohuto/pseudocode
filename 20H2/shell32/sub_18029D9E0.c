/*
 * XREFs of sub_18029D9E0 @ 0x18029D9E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022BA80 @ 0x18022BA80 (sub_18022BA80.c)
 *     sub_1802813A8 @ 0x1802813A8 (sub_1802813A8.c)
 */

__int64 __fastcall sub_18029D9E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 1;
  result = sub_18022BA80(a2, &pszPath, 4u);
  if ( (int)result >= 0 )
    return sub_1802813A8(&pszPath);
  return result;
}
