/*
 * XREFs of ?_SetPaintMetrics@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18003B04C
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18003AF5C (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuBandMetrics::_SetPaintMetrics(CMenuBandMetrics *this, HWND a2)
{
  COLORREF SysColor; // ebx
  COLORREF v4; // edi

  SysColor = GetSysColor(20);
  v4 = GetSysColor(16);
  *((_QWORD *)this + 9) = CreatePen(0, 1, SysColor);
  *((_QWORD *)this + 10) = CreatePen(0, 1, v4);
}
