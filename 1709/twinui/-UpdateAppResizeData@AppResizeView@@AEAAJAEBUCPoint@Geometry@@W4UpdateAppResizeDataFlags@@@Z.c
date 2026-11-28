/*
 * XREFs of ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x1804334E8
 * Callers:
 *     ?OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180432940 (-OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@P.c)
 *     ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z @ 0x1804329B0 (-OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z.c)
 *     ?OnPointerUpdate@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z @ 0x180432A30 (-OnPointerUpdate@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18043241C (-InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804336F0 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 */

__int64 __fastcall AppResizeView::UpdateAppResizeData(
        AppResizeView *this,
        const Geometry::CPoint *point,
        UpdateAppResizeDataFlags flags)
{
  int v3; // ebp
  char v4; // di
  HRESULT v7; // eax
  unsigned int v8; // esi
  char v10; // r10
  HRESULT inited; // eax
  unsigned int v12; // ebx
  int x; // eax
  int left; // edx
  int v15; // ecx
  int y; // r8d
  int v17; // eax
  int top; // ecx
  int v19; // r9d
  int v20; // edi
  IAppResizeData *ptr; // rcx
  HRESULT updated; // eax
  unsigned int v23; // edi
  Geometry::CPoint newPoint; // [rsp+30h] [rbp-58h] BYREF
  ResizeDropTarget newDropTarget; // [rsp+38h] [rbp-50h] BYREF
  ResizeDropTarget oldDropTarget; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v3 = 2;
  v4 = flags;
  if ( (flags & 2) != 0 )
  {
    v7 = this->m_appResizeData.ptr_->RecomputeDropTargets(this->m_appResizeData.ptr_);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1C7u,
        "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        v7);
      return v8;
    }
  }
  v10 = 1;
  if ( (v4 & 1) != 0 )
  {
    this->m_appResizeData.ptr_->ResetState(this->m_appResizeData.ptr_);
    inited = AppResizeView::InitAppResizeData(this, point);
    v12 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CFu,
        "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        inited);
      return v12;
    }
  }
  else
  {
    x = point->x;
    left = this->m_layoutEnv.rcWorkArea.left;
    v15 = this->m_layoutEnv.rcWorkArea.right - 1;
    if ( v15 < point->x )
      x = this->m_layoutEnv.rcWorkArea.right - 1;
    if ( left <= x )
    {
      left = point->x;
      if ( v15 < point->x )
        left = this->m_layoutEnv.rcWorkArea.right - 1;
    }
    y = point->y;
    v17 = y;
    top = this->m_layoutEnv.rcWorkArea.top;
    v19 = this->m_layoutEnv.rcWorkArea.bottom - 1;
    if ( v19 < y )
      v17 = this->m_layoutEnv.rcWorkArea.bottom - 1;
    if ( top <= v17 )
    {
      top = point->y;
      if ( v19 < y )
        top = this->m_layoutEnv.rcWorkArea.bottom - 1;
    }
    newPoint.x = left;
    newPoint.y = top;
    v20 = v4 & 4;
    if ( v20 )
      goto LABEL_22;
    if ( left == this->m_point.x && top == this->m_point.y )
      v10 = 0;
    if ( v10 )
    {
LABEL_22:
      this->m_appResizeData.ptr_->GetDropTarget(this->m_appResizeData.ptr_, &oldDropTarget);
      ptr = this->m_appResizeData.ptr_;
      newDropTarget.rect.bottom = 0;
      *(__m128i *)&newDropTarget.location = _mm_load_si128((const __m128i *)&_xmm);
      ptr->UpdateDropTarget(ptr, &newPoint, &newDropTarget);
      if ( v20 || newDropTarget.location != oldDropTarget.location || ((newDropTarget.location - 2) & 0xFFFFFFFD) == 0 )
        v3 = 3;
      updated = AppResizeView::UpdateDropFeedback(
                  this,
                  oldDropTarget.location,
                  newDropTarget.location,
                  &newPoint,
                  (UpdateDropFeedbackFlags)(v3 | (oldDropTarget.location != newDropTarget.location ? 4 : 0)));
      v23 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1EBu,
          "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
          updated);
        return v23;
      }
      this->m_point = newPoint;
    }
  }
  return 0LL;
}
