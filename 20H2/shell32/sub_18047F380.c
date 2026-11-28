/*
 * XREFs of sub_18047F380 @ 0x18047F380
 * Callers:
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802192B0 @ 0x1802192B0 (sub_1802192B0.c)
 */

BOOL __fastcall sub_18047F380(__int64 a1, BOOL a2)
{
  HWND DlgItem; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  LoadStringW(hInstance, a2 ? 28963 : 28957, Buffer, 260);
  SetDlgItemTextW(*(HWND *)(a1 + 16), 13152, Buffer);
  DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 13155);
  return sub_1802192B0(DlgItem, a2);
}
