/*
 * XREFs of ?MoveVirtualCursor@CAltTabViewHost@@UEAAJPEAUtagPOINT@@@Z @ 0x1802EA100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAltTabViewHost::MoveVirtualCursor(CAltTabViewHost *this, tagPOINT *pHimetricOffset)
{
  IMultitaskingViewFrame *ptr; // rcx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  tagPOINT v7; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spFrame.ptr_;
  if ( !ptr )
  {
    v3 = -2147023728;
    v4 = 254;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v3);
    return (unsigned int)v3;
  }
  v7 = *pHimetricOffset;
  v3 = ptr->MoveVirtualCursor(ptr, (const Geometry::CPoint *)&v7);
  if ( v3 < 0 )
  {
    v4 = 255;
    goto LABEL_5;
  }
  return (unsigned int)v3;
}
