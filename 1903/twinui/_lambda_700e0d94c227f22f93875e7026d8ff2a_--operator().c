/*
 * XREFs of _lambda_700e0d94c227f22f93875e7026d8ff2a_::operator() @ 0x180371A30
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a___::Run @ 0x180371E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180371CE4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V-$Com.c)
 */

__int64 __fastcall lambda_700e0d94c227f22f93875e7026d8ff2a_::operator()(unsigned int *a1)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *ptr; // rbx
  HRESULT v3; // eax
  details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification> >::Iterator *v4; // rcx
  IImmersiveSettingsCacheNotification *v5; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v7; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-38h] BYREF
  details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification> >::Iterator v9; // [rsp+30h] [rbp-30h] BYREF
  details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification> >::Iterator v10; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v12; // [rsp+70h] [rbp+10h] BYREF

  v7.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*((_QWORD *)a1 + 1);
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
  v9.m_adapter = (const details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification> > *const)&v7;
  details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::GetCurrentObject(&v9);
  v4 = &v10;
  v10.m_currentObject.ptr_ = 0LL;
  v10.m_index = v8;
  v10.m_adapter = (const details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification> > *const)&v7;
  while ( 1 )
  {
    details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::GetCurrentObject(v4);
    if ( v9.m_index == v10.m_index && v9.m_adapter == v10.m_adapter )
      break;
    v5 = v9.m_currentObject.ptr_;
    v12.ptr_ = (IImmersiveWindowManager *)v9.m_currentObject.ptr_;
    if ( v9.m_currentObject.ptr_ )
      v9.m_currentObject.ptr_->AddRef(v9.m_currentObject.ptr_);
    v5->OnSettingChanged(v5, (SETTING_IDENTIFIER)*a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    ++v9.m_index;
    v4 = &v9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10.m_currentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v9.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v7);
}
