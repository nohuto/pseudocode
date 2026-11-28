/*
 * XREFs of ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x1801C1510
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800BB9B0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x1801C1230 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 */

void __fastcall CCalendarControl::v_DestroyActiveWindow(CCalendarControl *this)
{
  CCalendarControl::v_Commit((struct _SYSTEMTIME *)this);
  SafeDestroyWindow((HWND *)this + 15);
  *((_DWORD *)this + 92) = 0;
}
