/*
 * XREFs of ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x1804314F8
 * Callers:
 *     ?BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18042D8C0 (-BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?OnPointerUp@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z @ 0x18042F2D0 (-OnPointerUp@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z.c)
 *     ?OnPointerUpdate@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z @ 0x18042F350 (-OnPointerUpdate@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_382fa76d9980bbd2846dd440d3c3bc97__&___ptr64_::Run @ 0x18042F9C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_382fa76d9980bbd2846dd440d3c3bc97__-___ptr64.c)
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x18042FFE0 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDragVisual@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180430D38 (-UpdateDragVisual@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x180430D88 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 */

__int64 __fastcall WindowArrangementView::UpdateView(
        WindowArrangementView *this,
        const Geometry::CPoint *point,
        UpdateViewFlags flags)
{
  char v3; // bp
  HRESULT updated; // edi
  unsigned int v7; // edx
  WindowArrangementViewDragData::DropTarget targetCurrent; // [rsp+20h] [rbp-58h] BYREF
  WindowArrangementViewDragData::DropTarget targetPrevious; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v3 = flags;
  if ( !this->m_lockDropFeedbackUpdates )
  {
    this->m_dragData.ptr_->GetTarget(this->m_dragData.ptr_, &targetPrevious);
    updated = this->m_dragData.ptr_->Update(this->m_dragData.ptr_, point);
    if ( updated < 0 )
    {
      v7 = 1211;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        updated);
      return (unsigned int)updated;
    }
    this->m_dragData.ptr_->GetTarget(this->m_dragData.ptr_, &targetCurrent);
    if ( (v3 & 1) == 0 && targetPrevious.location != targetCurrent.location )
    {
      updated = WindowArrangementView::UpdateDragVisual(this, targetCurrent.location);
      if ( updated < 0 )
      {
        v7 = 1221;
        goto LABEL_4;
      }
      updated = WindowArrangementView::UpdateDropFeedback(this, targetCurrent.location, targetPrevious.location);
      if ( updated < 0 )
      {
        v7 = 1222;
        goto LABEL_4;
      }
      if ( targetCurrent.location <= (unsigned int)AppArrangement )
        this->m_hasDragEnteredSnap = 1;
    }
  }
  this->m_lastPoint = *point;
  return 0LL;
}
