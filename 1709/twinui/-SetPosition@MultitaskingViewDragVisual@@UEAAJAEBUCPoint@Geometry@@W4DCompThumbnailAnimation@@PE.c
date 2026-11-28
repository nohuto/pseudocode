/*
 * XREFs of ?SetPosition@MultitaskingViewDragVisual@@UEAAJAEBUCPoint@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180313A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewDragVisual::SetPosition(
        MultitaskingViewDragVisual *this,
        const Geometry::CPoint *pos,
        __int64 animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  int x; // eax
  int y; // edx
  IDCompThumbnail *ptr; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  _DWORD v10[4]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  this->m_currentPosition = *pos;
  x = pos->x;
  y = pos->y;
  ptr = this->m_rootThumbnail.ptr_;
  v10[0] = x;
  v10[2] = x + 1;
  v10[1] = y;
  v10[3] = y + 1;
  v7 = ptr->SetRect(ptr, (const tagRECT *)v10, (DCompThumbnailAnimation)animation, pCallback);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x5Bu, "shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", v7);
  return v8;
}
