/*
 * XREFs of sub_18041BA70 @ 0x18041BA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18041BA70(__int64 a1, __int64 a2, BSTR *a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  LoadStringW(hInstance, 0x8006u, Buffer, 260);
  return sub_1800A8B28(Buffer, a3);
}
