/*
 * XREFs of ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1801DCA8C
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801DD130 (-v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801DD2F0 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801DD430 (-v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?GetDefaultTitlebarHeightInLogicalPixels@@YAHXZ @ 0x1801DC91C (-GetDefaultTitlebarHeightInLogicalPixels@@YAHXZ.c)
 */

bool __fastcall CTitleBarInvoker::_IsPointOverTitleBarUI(CTitleBarInvoker *this, POINT a2)
{
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  rc = *(RECT *)((char *)this + 76);
  rc.bottom = *((_DWORD *)this + 24) + (int)(GetDefaultTitlebarHeightInLogicalPixels() * *((_DWORD *)this + 32)) / 100;
  return PtInRect(&rc, a2);
}
