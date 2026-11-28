/*
 * XREFs of ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x1801A09C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800ACD6C (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x1801A0720 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 */

void __fastcall CCalendarControl::v_DestroyActiveWindow(CCalendarControl *this)
{
  CCalendarControl::v_Commit((struct _SYSTEMTIME *)this);
  SafeDestroyWindow((HWND *)this + 15);
  *((_DWORD *)this + 92) = 0;
}
