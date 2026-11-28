/*
 * XREFs of ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800DA308
 * Callers:
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800CBAA0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18015E8A0 (-v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboa.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800C7A00 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9EC0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShrinkButtonElement::_RecreateShrinkableVisual(CShrinkButtonElement *this)
{
  int v1; // eax
  int v3; // eax
  CSwitchThumbnailFactory *ptr; // rcx
  IDCompThumbnail *v5; // rdx
  __int64 (__fastcall *CreateEmptyThumbnail)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **); // rax
  int EmptyThumbnail; // eax
  unsigned int v8; // ebx
  IDCompThumbnail *v9; // rcx
  __int64 (__fastcall *SetParent)(CDCompAbstractThumbnail *, IDCompThumbnail *); // rax
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  HRESULT (__fastcall *SetRect)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  int v15; // eax
  IDCompThumbnail *v16; // r8
  IDCompThumbnail *v17; // rbx
  IDCompThumbnail *v18; // rcx
  unsigned int v20; // edx
  Microsoft::WRL::ComPtr<IDCompThumbnail> spNewVisual; // [rsp+30h] [rbp-20h] BYREF
  tagRECT size; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  v1 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  spNewVisual.ptr_ = 0LL;
  size.left = v1;
  v3 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  ptr = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  v5 = this->_spThumbnail.ptr_;
  size.top = v3;
  CreateEmptyThumbnail = (__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **))ptr->CreateEmptyThumbnail;
  if ( CreateEmptyThumbnail == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       ptr,
                       v5,
                       *(tagSIZE *)&size.left,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)&spNewVisual);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))CreateEmptyThumbnail)(
                       ptr,
                       v5,
                       *(_QWORD *)&size.left,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       &spNewVisual);
  v8 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    v20 = 43;
LABEL_25:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
      v8);
    v16 = spNewVisual.ptr_;
    goto LABEL_16;
  }
  v9 = this->_spShrinkableVisual.ptr_;
  SetParent = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, IDCompThumbnail *))v9->SetParent;
  if ( SetParent == CDCompAbstractThumbnail::SetParent )
    v11 = CDCompAbstractThumbnail::SetParent((CDCompAbstractThumbnail *)v9, spNewVisual.ptr_);
  else
    v11 = SetParent((CDCompAbstractThumbnail *)v9, spNewVisual.ptr_);
  v8 = v11;
  if ( v11 < 0 )
  {
    v20 = 45;
    goto LABEL_25;
  }
  v12 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v13 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  size.left = 0;
  size.top = 0;
  size.right = v12;
  size.bottom = v13;
  SetRect = spNewVisual.ptr_->SetRect;
  if ( (char *)SetRect == (char *)CDCompAbstractThumbnail::SetRect )
    v15 = CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)spNewVisual.ptr_, &size, None, 0LL);
  else
    v15 = SetRect(spNewVisual.ptr_, &size, None, 0LL);
  v8 = v15;
  if ( v15 < 0 )
  {
    v20 = 47;
    goto LABEL_25;
  }
  v16 = spNewVisual.ptr_;
  if ( this->_spShrinkableVisualParent.ptr_ != spNewVisual.ptr_ )
  {
    v17 = spNewVisual.ptr_;
    if ( spNewVisual.ptr_ )
    {
      spNewVisual.ptr_->AddRef(spNewVisual.ptr_);
      v16 = spNewVisual.ptr_;
    }
    v18 = this->_spShrinkableVisualParent.ptr_;
    this->_spShrinkableVisualParent.ptr_ = v17;
    if ( v18 )
    {
      v18->Release(v18);
      v16 = spNewVisual.ptr_;
    }
  }
  size.left = this->_rcElementPosition.right - this->_rcElementPosition.left;
  size.top = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  v8 = 0;
  this->_shrinkableVisualSize = *(Geometry::CSize *)&size.left;
LABEL_16:
  if ( v16 )
  {
    spNewVisual.ptr_ = 0LL;
    v16->Release(v16);
  }
  return v8;
}
