/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801CDA50
 * Callers:
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$4 @ 0x1801CFAC4 (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$4.c)
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$2 @ 0x1801E4E6C (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$2.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$0 @ 0x1801E5BB0 (_BadgeWindow--OnPaint_--_1_--dtor$0.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$1 @ 0x1801E5BBC (_BadgeWindow--OnPaint_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(__int64 a1)
{
  return SelectObject(*(HDC *)a1, *(HGDIOBJ *)(a1 + 8));
}
