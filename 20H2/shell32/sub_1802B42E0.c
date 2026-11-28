/*
 * XREFs of sub_1802B42E0 @ 0x1802B42E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802B42E0(HWND hWnd, int a2)
{
  HWND HardwarePage; // rdi
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  if ( a2 == 272 )
  {
    HardwarePage = (HWND)DeviceCreateHardwarePageEx(hWnd, &unk_180630440, 4LL);
    if ( HardwarePage )
    {
      LoadStringW(hInstance, 0x2333u, Buffer, 128);
      SetWindowTextW(HardwarePage, Buffer);
      LoadStringW(hInstance, 0x2354u, Buffer, 128);
      SetDlgItemTextW(HardwarePage, 1411, Buffer);
      EnableThemeDialogTexture(HardwarePage, 6u);
    }
    else
    {
      DestroyWindow(hWnd);
    }
  }
  return 0LL;
}
