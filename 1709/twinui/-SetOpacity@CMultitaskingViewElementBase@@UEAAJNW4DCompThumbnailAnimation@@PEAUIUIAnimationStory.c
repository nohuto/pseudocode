/*
 * XREFs of ?SetOpacity@CMultitaskingViewElementBase@@UEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802FC080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::SetOpacity(
        CMultitaskingViewElementBase *this,
        long double opacity,
        __int64 animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  __int64 v4; // rdx
  IDCompThumbnail *ptr; // rcx
  HRESULT v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  ptr = this->_spThumbnail.ptr_;
  if ( !ptr )
  {
    v6 = -2147023728;
    v7 = 862;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v6);
    return (unsigned int)v6;
  }
  v6 = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, __int64, IUIAnimationStoryboardEventHandler2 *))ptr->SetOpacity)(
         ptr,
         v4,
         animation,
         pCallback);
  if ( v6 < 0 )
  {
    v7 = 863;
    goto LABEL_5;
  }
  return (unsigned int)v6;
}
