/*
 * XREFs of sub_18025EC00 @ 0x18025EC00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18025EC00(__int64 a1, LPWSTR *a2, _QWORD *a3)
{
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  *a3 = 0LL;
  LoadStringW(hInstance, 0x107Fu, Buffer, 128);
  return SHStrDupW(Buffer, a2);
}
