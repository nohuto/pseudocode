/*
 * XREFs of sub_1803380A0 @ 0x1803380A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18026111C @ 0x18026111C (sub_18026111C.c)
 */

__int64 __fastcall sub_1803380A0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  CHAR pszDst[64]; // [rsp+20h] [rbp-58h] BYREF

  SHUnicodeToAnsi(a3, pszDst, 64);
  return sub_18026111C(0LL, *(_QWORD *)(a1 + 48), 0, (__int64)pszDst);
}
