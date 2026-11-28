/*
 * XREFs of ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z @ 0x180075CF0
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180075420 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800A6FFC (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CDUIViewFrame::_CreateHostWindow(CDUIViewFrame *this, HWND a2)
{
  unsigned int v4; // esi
  __int64 Window; // rax
  signed int LastError; // eax
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-19h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)CDUIViewFrame::_DUIHostWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = L"DUIViewWndClassName";
  RegisterClassW(&WndClass);
  GetClientRect(a2, &Rect);
  v4 = 0;
  Window = SHFusionCreateWindowEx(
             0x10000u,
             L"DUIViewWndClassName",
             0LL,
             0x42000000u,
             Rect.left,
             Rect.top,
             Rect.right,
             Rect.bottom,
             a2,
             0LL,
             g_hinst,
             this);
  *((_QWORD *)this + 11) = Window;
  if ( !Window )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
