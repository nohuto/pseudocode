/*
 * XREFs of _lambda_f3af541e54fed362ec31214e5f0f3de2_::operator() @ 0x1803C1894
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f3af541e54fed362ec31214e5f0f3de2___::Run @ 0x1803C22D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f3af541e54fed362ec31214e5f0f3de2___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1803C1CDC (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V-$ComPtr@U.c)
 */

__int64 __fastcall lambda_f3af541e54fed362ec31214e5f0f3de2_::operator()(__int64 a1)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *ptr; // rbx
  HRESULT v3; // eax
  details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener> >::Iterator *v4; // rcx
  IApplicationViewChangeListener *v5; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v7; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-38h] BYREF
  details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener> >::Iterator v9; // [rsp+40h] [rbp-30h] BYREF
  details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener> >::Iterator v10; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener> listener; // [rsp+80h] [rbp+10h] BYREF

  v7.ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a1 + 24);
  ptr = v7.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
  v8 = 0;
  v3 = ((__int64 (__fastcall *)(CRefCountedObject<CAutoHandle<HBITMAP__ *> > *, unsigned int *))ptr->__vftable[1].QueryInterface)(
         ptr,
         &v8);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x10u, "Shell\\inc\\ObjectArrayAdapter.h", v3);
  v9.m_index = 0;
  v9.m_currentObject.ptr_ = 0LL;
  v9.m_adapter = (const details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener> > *const)&v7;
  details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener>>::Iterator::GetCurrentObject(&v9);
  v4 = &v10;
  v10.m_currentObject.ptr_ = 0LL;
  v10.m_index = v8;
  v10.m_adapter = (const details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener> > *const)&v7;
  while ( 1 )
  {
    details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener>>::Iterator::GetCurrentObject(v4);
    if ( v9.m_index == v10.m_index && v9.m_adapter == v10.m_adapter )
      break;
    v5 = v9.m_currentObject.ptr_;
    listener.ptr_ = v9.m_currentObject.ptr_;
    if ( v9.m_currentObject.ptr_ )
      v9.m_currentObject.ptr_->AddRef(v9.m_currentObject.ptr_);
    v5->OnApplicationViewChanged(
      v5,
      *(IApplicationView **)a1,
      *(APPLICATION_VIEW_CHANGE *)(a1 + 8),
      *(IUnknown **)(a1 + 16));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&listener);
    ++v9.m_index;
    v4 = &v9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10.m_currentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v9.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v7);
}
