/*
 * XREFs of ?_CreateBackground@CGlyphButtonElement@@AEAAJAEBUCSize@Geometry@@@Z @ 0x1800D9ED4
 * Callers:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800D9AF0 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA280 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800D9DF4 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGlyphButtonElement::_CreateBackground(
        CGlyphButtonElement *this,
        const Geometry::CSize *backgroundSize)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *ppv; // rsi
  IDCompThumbnail *ptr; // rcx
  IDCompThumbnail *v6; // rcx
  tagSIZE v7; // rbx
  CSwitchThumbnailFactory *v8; // r15
  IDCompThumbnail *v9; // rdx
  __int64 (__fastcall *CreateCustomPaintThumbnail)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, CustomPaintThumbnailFlags, const _GUID *, void **); // rax
  HRESULT CustomPaintThumbnail; // eax
  unsigned int v12; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  ppv = &this->_spBackground;
  ptr = this->_spBackground.ptr_;
  if ( ptr )
  {
    ppv->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = ppv->ptr_;
  v7 = backgroundSize->tagSIZE;
  v8 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  if ( ppv->ptr_ )
  {
    ppv->ptr_ = 0LL;
    v6->Release(v6);
  }
  v9 = this->_spThumbnail.ptr_;
  CreateCustomPaintThumbnail = (__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, CustomPaintThumbnailFlags, const _GUID *, void **))v8->CreateCustomPaintThumbnail;
  if ( CreateCustomPaintThumbnail == CSwitchThumbnailFactory::CreateCustomPaintThumbnail )
    CustomPaintThumbnail = CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
                             v8,
                             v9,
                             v7,
                             Telemetry,
                             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                             (void **)&ppv->ptr_);
  else
    CustomPaintThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))CreateCustomPaintThumbnail)(
                             v8,
                             v9,
                             v7,
                             1LL);
  v12 = CustomPaintThumbnail;
  if ( CustomPaintThumbnail < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x89u,
      "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      CustomPaintThumbnail);
    return v12;
  }
  else
  {
    CGlyphButtonElement::_RenderBackground(this);
    this->_backgroundSize = *backgroundSize;
    return 0LL;
  }
}
