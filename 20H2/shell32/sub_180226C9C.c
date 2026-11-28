/*
 * XREFs of sub_180226C9C @ 0x180226C9C
 * Callers:
 *     sub_180225A9C @ 0x180225A9C (sub_180225A9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180226C9C(const wchar_t *a1, unsigned __int8 a2)
{
  int v3; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+34h] [rbp-34h]
  __int64 v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+4Ch] [rbp-1Ch]

  v5 = 0LL;
  v6 = 0;
  v3 = 16;
  v4 = 0LL;
  if ( !a1 || !*a1 )
    a1 = L"(null)";
  HIDWORD(v4) = 16;
  *(_QWORD *)((char *)&v4 + 4) = a1;
  HIDWORD(v5) = a2 ^ 1;
  LODWORD(v4) = 2;
  LODWORD(v5) = 1;
  return WinSqmAddToStreamEx(0LL, 12117LL, 2LL, &v3, 0);
}
