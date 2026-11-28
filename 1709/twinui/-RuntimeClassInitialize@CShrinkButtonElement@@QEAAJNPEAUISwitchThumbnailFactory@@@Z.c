/*
 * XREFs of ?RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z @ 0x1800DA53C
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z @ 0x1800CB5D4 (-RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchTh.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x1803039FC (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9EC0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShrinkButtonElement::RuntimeClassInitialize(
        CShrinkButtonElement *this,
        long double pressDownScale,
        ISwitchThumbnailFactory *pThumbnailFactory)
{
  ISwitchThumbnailFactory *ptr; // rcx
  CSwitchThumbnailFactory *v6; // rdi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spThumbnail; // rsi
  IDCompThumbnail *v8; // rcx
  __int64 (__fastcall *CreateEmptyThumbnail)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **); // rax
  int EmptyThumbnail; // eax
  unsigned int v11; // edi
  CSwitchThumbnailFactory *v12; // rdi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spShrinkableVisualParent; // r14
  IDCompThumbnail *v14; // rcx
  IDCompThumbnail *v15; // rdx
  __int64 (__fastcall *v16)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **); // rax
  int v17; // eax
  CSwitchThumbnailFactory *v18; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **ppv; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v20; // rcx
  IDCompThumbnail *v21; // rdx
  __int64 (__fastcall *v22)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **); // rax
  HRESULT v23; // eax
  unsigned int v24; // ebx
  unsigned int v26; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]

  this->_pressDownScale = pressDownScale;
  if ( this->_spThumbnailFactory.ptr_ != pThumbnailFactory )
  {
    if ( pThumbnailFactory )
      pThumbnailFactory->AddRef(pThumbnailFactory);
    ptr = this->_spThumbnailFactory.ptr_;
    this->_spThumbnailFactory.ptr_ = pThumbnailFactory;
    if ( ptr )
      ptr->Release(ptr);
  }
  v6 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  p_spThumbnail = &this->_spThumbnail;
  v8 = this->_spThumbnail.ptr_;
  if ( v8 )
  {
    p_spThumbnail->ptr_ = 0LL;
    v8->Release(v8);
  }
  CreateEmptyThumbnail = (__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **))v6->CreateEmptyThumbnail;
  if ( CreateEmptyThumbnail == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       v6,
                       0LL,
                       (tagSIZE)0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)&this->_spThumbnail);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *))CreateEmptyThumbnail)(
                       v6,
                       0LL,
                       0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v11 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    v26 = 12;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v26,
      "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
      v11);
    return v11;
  }
  v12 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  p_spShrinkableVisualParent = &this->_spShrinkableVisualParent;
  v14 = this->_spShrinkableVisualParent.ptr_;
  if ( v14 )
  {
    p_spShrinkableVisualParent->ptr_ = 0LL;
    v14->Release(v14);
  }
  v15 = p_spThumbnail->ptr_;
  v16 = (__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **))v12->CreateEmptyThumbnail;
  if ( v16 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v17 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            v12,
            v15,
            (tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)&this->_spShrinkableVisualParent);
  else
    v17 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, __int64, GUID *))v16)(
            v12,
            v15,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v11 = v17;
  if ( v17 < 0 )
  {
    v26 = 13;
    goto LABEL_27;
  }
  v18 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  ppv = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)&this->_spShrinkableVisual;
  v20 = *ppv;
  if ( *ppv )
  {
    *ppv = 0LL;
    v20->Release(v20);
  }
  v21 = p_spShrinkableVisualParent->ptr_;
  v22 = (__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **))v18->CreateEmptyThumbnail;
  if ( v22 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v23 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            v18,
            v21,
            (tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            ppv);
  else
    v23 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, __int64, GUID *))v22)(
            v18,
            v21,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v24 = v23;
  if ( v23 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xEu,
      "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
      v23);
  return v24;
}
