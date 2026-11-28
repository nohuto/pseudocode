/*
 * XREFs of sub_180288B60 @ 0x180288B60
 * Callers:
 *     sub_180288DC0 @ 0x180288DC0 (sub_180288DC0.c)
 *     sub_1802898C4 @ 0x1802898C4 (sub_1802898C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_180288B60(__int64 a1, WCHAR *a2)
{
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  if ( (unsigned __int64)a2 < 0x10000 )
  {
    LoadStringW(hInstance, (unsigned __int16)a2, Buffer, 100);
    a2 = Buffer;
  }
  return SetDlgItemTextW(*(HWND *)(a1 + 64), 14147, a2);
}
