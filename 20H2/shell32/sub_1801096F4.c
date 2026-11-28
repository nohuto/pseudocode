/*
 * XREFs of sub_1801096F4 @ 0x1801096F4
 * Callers:
 *     sub_18010965C @ 0x18010965C (sub_18010965C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1801096F4(HINSTANCE a1, UINT a2, __int64 a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *(_DWORD *)a3 = 0;
  LoadStringW(a1, a2, Buffer, 260);
  return SHStrDupW(Buffer, (LPWSTR *)(a3 + 8));
}
