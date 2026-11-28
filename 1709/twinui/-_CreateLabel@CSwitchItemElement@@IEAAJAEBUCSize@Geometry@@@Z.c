/*
 * XREFs of ?_CreateLabel@CSwitchItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1800C4BD4
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C5400 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800C4C98 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA280 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemElement::_CreateLabel(CSwitchItemElement *this, const Geometry::CSize *labelSize)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *ppv; // rsi
  IDCompThumbnail *ptr; // rcx
  IDCompThumbnail *v6; // rcx
  tagSIZE v7; // rbx
  CSwitchThumbnailFactory *v8; // r15
  IDCompThumbnail *v9; // rdx
  HRESULT (__fastcall *CreateCustomPaintThumbnail)(ISwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, CustomPaintThumbnailFlags, const _GUID *, void **); // rax
  HRESULT CustomPaintThumbnail; // eax
  unsigned int v12; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  ppv = &this->_spLabel;
  ptr = this->_spLabel.ptr_;
  if ( ptr )
  {
    ppv->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = ppv->ptr_;
  v7 = labelSize->tagSIZE;
  v8 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  if ( ppv->ptr_ )
  {
    ppv->ptr_ = 0LL;
    v6->Release(v6);
  }
  v9 = this->_spThumbnail.ptr_;
  CreateCustomPaintThumbnail = v8->CreateCustomPaintThumbnail;
  if ( (char *)CreateCustomPaintThumbnail == (char *)CSwitchThumbnailFactory::CreateCustomPaintThumbnail )
    CustomPaintThumbnail = CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
                             v8,
                             v9,
                             v7,
                             Telemetry,
                             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                             (void **)&ppv->ptr_);
  else
    CustomPaintThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))CreateCustomPaintThumbnail)(
                             v8,
                             v9,
                             v7,
                             Telemetry,
                             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                             (void **)ppv);
  v12 = CustomPaintThumbnail;
  if ( CustomPaintThumbnail < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1CAu,
      "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      CustomPaintThumbnail);
    return v12;
  }
  else
  {
    CSwitchItemElement::_RenderLabel(this);
    this->_labelSize = *labelSize;
    return 0LL;
  }
}
