/*
 * XREFs of ?GetWindow@CBaseBar@@UEAAJPEAPEAUHWND__@@@Z @ 0x180493190
 * Callers:
 *     ?GetWindow@CMenuDeskBar@@WHI@EAAJPEAPEAUHWND__@@@Z @ 0x1800F9010 (-GetWindow@CMenuDeskBar@@WHI@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::GetWindow(CBaseBar *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 4);
  return *((_QWORD *)this + 4) == 0LL ? 0x80004005 : 0;
}
