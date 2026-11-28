/*
 * XREFs of sub_18030BF78 @ 0x18030BF78
 * Callers:
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x1800B3920 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18030BF78(DirectUI::NativeHWNDHost *a1, __int64 *a2)
{
  __int64 v2; // rax
  HMONITOR v5; // rax
  HWND v6; // rax
  int result; // eax
  int left; // edi
  int top; // ebx
  HWND v10; // rax
  int v11; // r9d
  int v12; // r8d
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-B8h] BYREF
  RECT pvParam; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-A0h] BYREF
  tagMONITORINFO mi; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ClassName[264]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *a2;
  pvParam = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, HWND *))(v2 + 104))(a2, &hWnd) >= 0
    && IsWindow(hWnd)
    && ((hWnd = GetAncestor(hWnd, 2u), !GetClassNameW(hWnd, ClassName, 260))
     || (unsigned int)_o__wcsicmp(ClassName, L"progman")) )
  {
    v5 = MonitorFromWindow(hWnd, 2u);
    mi.cbSize = 40;
    GetMonitorInfoW(v5, &mi);
    pvParam = mi.rcWork;
  }
  else
  {
    SystemParametersInfoW(0x30u, 0, &pvParam, 0);
  }
  v6 = DirectUI::NativeHWNDHost::GetHWND(a1);
  result = GetWindowRect(v6, &Rect);
  if ( result )
  {
    left = (pvParam.right - pvParam.left) / 2 - (Rect.right - Rect.left) / 2 + pvParam.left;
    if ( pvParam.left > left )
      left = pvParam.left;
    top = (pvParam.bottom - pvParam.top) / 2 + pvParam.top - 274;
    if ( pvParam.top > top )
      top = pvParam.top;
    if ( IsProcessAnExplorer() )
    {
      v10 = DirectUI::NativeHWNDHost::GetHWND(a1);
      v11 = top;
      v12 = left;
    }
    else
    {
      v10 = DirectUI::NativeHWNDHost::GetHWND(a1);
      v11 = top + 25;
      v12 = left + 25;
    }
    SetWindowPos(v10, 0LL, v12, v11, 0, 0, 5u);
    result = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*a2 + 272))(a2, v14);
    if ( result >= 0 && !v14[0] )
      return (*(__int64 (__fastcall **)(__int64 *))(*a2 + 216))(a2);
  }
  return result;
}
