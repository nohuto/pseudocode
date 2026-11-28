/*
 * XREFs of ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1801D9A74
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801D9C04 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x1802B9F20 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18003B3A8 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

HWND __fastcall Stub_CreateStubWindow(struct tagPOINT a1, HWND a2)
{
  LONG x; // ebx
  DWORD v3; // esi
  unsigned __int16 *v4; // rcx
  HWND Window; // rdi
  LONG y; // [rsp+64h] [rbp-35h]
  WNDCLASSW WndClass; // [rsp+70h] [rbp-29h] BYREF

  y = a1.y;
  x = a1.x;
  *(_QWORD *)&WndClass.style = 0LL;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)StubWndProc;
  WndClass.cbWndExtra = 8;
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
