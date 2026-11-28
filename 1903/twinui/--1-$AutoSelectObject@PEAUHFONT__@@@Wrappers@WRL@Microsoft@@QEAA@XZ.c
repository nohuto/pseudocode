/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801EB0AC
 * Callers:
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$4 @ 0x1801EC2E3 (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$4.c)
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$2 @ 0x1801FD60C (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$2.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$0 @ 0x1801FE358 (_BadgeWindow--OnPaint_--_1_--dtor$0.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$1 @ 0x1801FE364 (_BadgeWindow--OnPaint_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(
        Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *> *this)
{
  SelectObject(this->hdc_, this->hGDIObjPrev_);
}
