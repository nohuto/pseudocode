/*
 * XREFs of ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1803500F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180346A80 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x18034DB6C (-IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x180351430 (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::SelectItem(
        CAppInstanceView *this,
        const _ITEMID_CHILD *pidlItem,
        unsigned int uFlags)
{
  int v5; // ebx
  Microsoft::WRL::WeakRef *p_m_shEvtCoreApplicationCreation; // rcx
  const wchar_t *v7; // rax
  const wchar_t *v8; // rdi
  tagVARIANT varItemId; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IItemDeselectedSink> spSink; // [rsp+78h] [rbp+20h] BYREF

  if ( uFlags )
  {
    if ( uFlags == 1 )
      return 0;
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    p_m_shEvtCoreApplicationCreation = (Microsoft::WRL::WeakRef *)&this->m_shEvtCoreApplicationCreation;
    v5 = p_m_shEvtCoreApplicationCreation->ptr_ == 0LL;
    if ( p_m_shEvtCoreApplicationCreation->ptr_ )
    {
      spSink.ptr_ = 0LL;
      v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItemDeselectedSink>>>(
             p_m_shEvtCoreApplicationCreation,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItemDeselectedSink> >)&spSink);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(HWND__ *, const _ITEMID_CHILD *, _tagpropertykey *, tagVARIANT *))(*(_QWORD *)this->_hwndBridge + 136LL))(
               this->_hwndBridge,
               pidlItem,
               &PKEY_ItemId,
               &varItemId);
        if ( v5 >= 0 )
        {
          v7 = VariantToStringWithDefault(&varItemId, 0LL);
          v8 = v7;
          if ( v7 )
          {
            v5 = spSink.ptr_->OnItemDeselected(spSink.ptr_, v7);
            if ( v5 >= 0 && CAppInstanceView::IsWinRTPickerUsingCFD((CAppInstanceView *)((char *)this - 40)) )
              v5 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)((char *)this - 40), v8);
          }
          else
          {
            v5 = -2147024809;
          }
          VariantClear(&varItemId);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSink);
    }
  }
  return (unsigned int)v5;
}
