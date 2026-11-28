/*
 * XREFs of sub_1804CAD18 @ 0x1804CAD18
 * Callers:
 *     sub_1804C54C0 @ 0x1804C54C0 (sub_1804C54C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021CC0C @ 0x18021CC0C (sub_18021CC0C.c)
 */

__int64 __fastcall sub_1804CAD18(__int64 a1, __int64 a2, const WCHAR *a3, unsigned __int16 a4, int a5)
{
  UINT v6; // edx
  int v9; // r8d
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  v6 = 6479;
  if ( a5 == 5 )
    v6 = 6461;
  LoadStringW(hInstance, v6, Buffer, 260);
  v9 = 8728;
  if ( a5 == 5 )
    v9 = 8730;
  return sub_18021CC0C(a2, (__int64)Buffer, v9, a4, a3, 48);
}
