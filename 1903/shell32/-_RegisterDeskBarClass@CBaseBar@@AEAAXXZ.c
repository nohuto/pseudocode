/*
 * XREFs of ?_RegisterDeskBarClass@CBaseBar@@AEAAXXZ @ 0x1805197D8
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x180519330 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBaseBar::_RegisterDeskBarClass(CBaseBar *this)
{
  UINT v2; // eax
  HCURSOR CursorW; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  v2 = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 120LL))(this);
  WndClass.cbWndExtra = 8;
  WndClass.style = v2;
  WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  WndClass.hInstance = g_hinst;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)16;
  WndClass.hCursor = CursorW;
  WndClass.lpszClassName = L"BaseBar";
  RegisterClassW(&WndClass);
}
