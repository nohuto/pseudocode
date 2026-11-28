/*
 * XREFs of ?_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x18045A33C
 * Callers:
 *     ?_OnLButtonUp@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x18045A5BC (-_OnLButtonUp@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1802C1244 (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x180459B54 (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 */

void __fastcall CDragVisual::_OnClick(CDragVisual *this, tagPOINT ptc)
{
  Geometry::CPoint pts; // [rsp+30h] [rbp+8h] BYREF
  tagPOINT ptClient; // [rsp+38h] [rbp+10h] BYREF

  ptClient = ptc;
  CDragVisual::_ClearVisualFeedback(this);
  Geometry::CPoint::ClientToScreen(&pts, this->_hwnd, &ptClient);
  if ( !this->_fHasMovedWithKeyboard && Geometry::CRect::Contains(&this->_rcWorkArea, &pts) )
    ((void (__fastcall *)(_QWORD, _QWORD))this->_spHost.ptr_->PlaceModeTap)(this->_spHost.ptr_, (tagPOINT)pts);
}
