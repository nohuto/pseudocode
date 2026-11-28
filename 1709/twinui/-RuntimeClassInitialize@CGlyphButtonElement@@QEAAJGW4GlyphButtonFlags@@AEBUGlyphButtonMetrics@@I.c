/*
 * XREFs of ?RuntimeClassInitialize@CGlyphButtonElement@@QEAAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D9F98
 * Callers:
 *     ??$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlyphButtonElement@@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800D91AC (--$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9EC0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGlyphButtonElement::RuntimeClassInitialize(
        CGlyphButtonElement *this,
        wchar_t glyph,
        GlyphButtonFlags flags,
        const GlyphButtonMetrics *metrics,
        unsigned int accessibleNameId,
        WeakReference::IWeakReference *pButtonHost,
        IDWriteTextFormat *pFont,
        ISwitchThumbnailFactory *pThumbnailFactory)
{
  WeakReference::IWeakReference *ptr; // rcx
  ISwitchThumbnailFactory *v10; // rcx
  IDWriteTextFormat *v11; // rcx
  CSwitchThumbnailFactory *v12; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **ppv; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v14; // rcx
  __int64 (__fastcall *CreateEmptyThumbnail)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **); // rax
  HRESULT EmptyThumbnail; // eax
  unsigned int v17; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->_glyph = glyph;
  this->_flags = flags;
  this->_metrics = *metrics;
  if ( this->_spHost.ptr_ != pButtonHost )
  {
    if ( pButtonHost )
      pButtonHost->AddRef(pButtonHost);
    ptr = this->_spHost.ptr_;
    this->_spHost.ptr_ = pButtonHost;
    if ( ptr )
      ptr->Release(ptr);
  }
  if ( this->_spThumbnailFactory.ptr_ != pThumbnailFactory )
  {
    if ( pThumbnailFactory )
      pThumbnailFactory->AddRef(pThumbnailFactory);
    v10 = this->_spThumbnailFactory.ptr_;
    this->_spThumbnailFactory.ptr_ = pThumbnailFactory;
    if ( v10 )
      v10->Release(v10);
  }
  if ( this->_spFont.ptr_ != pFont )
  {
    if ( pFont )
      pFont->AddRef(pFont);
    v11 = this->_spFont.ptr_;
    this->_spFont.ptr_ = pFont;
    if ( v11 )
      v11->Release(v11);
  }
  v12 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  this->_accessibleNameId = accessibleNameId;
  ppv = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)&this->_spThumbnail;
  v14 = *ppv;
  if ( *ppv )
  {
    *ppv = 0LL;
    v14->Release(v14);
  }
  CreateEmptyThumbnail = (__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **))v12->CreateEmptyThumbnail;
  if ( CreateEmptyThumbnail == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       v12,
                       0LL,
                       (tagSIZE)0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       ppv);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *))CreateEmptyThumbnail)(
                       v12,
                       0LL,
                       0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v17 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x49u,
      "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      EmptyThumbnail);
  return v17;
}
