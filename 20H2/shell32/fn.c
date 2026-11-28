/*
 * XREFs of fn @ 0x180108170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LRESULT __fastcall fn(int a1, WPARAM a2, LPARAM a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 >= 0
    && a2 <= 0x207
    && ((_DWORD)a2 == 161
     || (_DWORD)a2 == 164
     || (_DWORD)a2 == 167
     || (_DWORD)a2 == 513
     || (_DWORD)a2 == 516
     || (_DWORD)a2 == 519)
    && *(HWND *)(a3 + 8) != qword_1806D7880
    && GetWindowRect(qword_1806D7880, &Rect)
    && !PtInRect(&Rect, *(POINT *)a3) )
  {
    SendMessageW(qword_1806D7880, 0x8190u, 0LL, a3);
  }
  return CallNextHookEx(hhk, a1, a2, a3);
}
