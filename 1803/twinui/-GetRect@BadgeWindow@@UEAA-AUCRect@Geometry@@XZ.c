/*
 * XREFs of ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x18018AF20
 * Callers:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x18018AD1C (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18018B488 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindow::GetRect(__int64 a1, __int64 a2)
{
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  GetWindowRect(*(HWND *)(a1 + 24), (LPRECT)a2);
  return a2;
}
