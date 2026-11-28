/*
 * XREFs of ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1801BB560
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801BB6EC (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18028A8E0 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18007E338 (SHFusionCreateWindowEx.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800A2830 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

HWND __fastcall Stub_CreateStubWindow(struct tagPOINT a1, HWND a2)
{
  LONG x; // ebx
  DWORD v3; // esi
  unsigned __int16 *v4; // rcx
  HWND Window; // rdi
  LONG y; // [rsp+6Ch] [rbp-25h]
  WNDCLASSW WndClass; // [rsp+78h] [rbp-19h] BYREF

  y = a1.y;
  x = a1.x;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)StubWndProc;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(0);
  WndClass.lpszClassName = L"StubWindow32";
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  RegisterClassW(&WndClass);
  v3 = 0x40000;
  if ( (unsigned int)IsBiDiLocalizedSystemEx(v4) )
    v3 = 4456448;
  Window = SHFusionCreateWindowEx(v3, L"StubWindow32", &pszStart, 0, x, y, 0, 0, 0LL, 0LL, WndClass.hInstance, 0LL);
  if ( !Window && GetLastError() == 1400 )
    return SHFusionCreateWindowEx(v3, L"StubWindow32", &pszStart, 0, x, y, 0, 0, 0LL, 0LL, WndClass.hInstance, 0LL);
  return Window;
}
