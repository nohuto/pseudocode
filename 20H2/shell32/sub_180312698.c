/*
 * XREFs of sub_180312698 @ 0x180312698
 * Callers:
 *     sub_1803078A0 @ 0x1803078A0 (sub_1803078A0.c)
 * Callees:
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_180312698(__int64 a1)
{
  HWND HWND; // rax
  int v3; // r9d
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 245) )
  {
    Rect = 0LL;
    HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
    GetWindowRect(HWND, &Rect);
    v3 = Rect.bottom - Rect.top;
    *(_DWORD *)(a1 + 240) = Rect.bottom - Rect.top;
    sub_1800C9634(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
      L"MaxWindowHeight",
      v3);
  }
  *(_WORD *)(a1 + 244) = 0;
}
