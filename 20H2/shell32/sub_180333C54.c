/*
 * XREFs of sub_180333C54 @ 0x180333C54
 * Callers:
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LONG __fastcall sub_180333C54(__int64 a1, HWND a2)
{
  LONG result; // eax
  LONG v5; // r8d
  LPARAM lParam; // [rsp+40h] [rbp-18h] BYREF

  result = GetWindowLongW(a2, -16);
  v5 = result & 0xFFFFFF3B | ((*(_BYTE *)(a1 + 705) & 2) != 0 ? 268435524 : 268435584);
  if ( v5 != result )
  {
    SetWindowLongW(a2, -16, v5);
    SetWindowPos(a2, 0LL, 0, 0, 0, 0, 0x37u);
    lParam = 0LL;
    SendMessageW(a2, 0x4DEu, 0LL, (LPARAM)&lParam);
    return SendMessageW(a2, 0xB7u, 0LL, 0LL);
  }
  return result;
}
