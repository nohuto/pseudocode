/*
 * XREFs of _lambda_4eac433ba236deffb381b6a9968cdb22_::operator() @ 0x180370494
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4eac433ba236deffb381b6a9968cdb22___::Run @ 0x180370B60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4eac433ba236deffb381b6a9968cdb22___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x180370304 (--0-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdChangeNoti.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180370944 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@.c)
 */

__int64 __fastcall lambda_4eac433ba236deffb381b6a9968cdb22_::operator()(__int64 a1)
{
  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> >::Iterator *v2; // rcx
  IEnterpriseIdChangeNotification *ptr; // rbx
  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> > v5; // [rsp+20h] [rbp-40h] BYREF
  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> >::Iterator v6; // [rsp+30h] [rbp-30h] BYREF
  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> >::Iterator v7; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> listener; // [rsp+70h] [rbp+10h] BYREF

  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>(
    &v5,
    *(IObjectArray **)a1);
  v6.m_index = 0;
  v6.m_currentObject.ptr_ = 0LL;
  v6.m_adapter = &v5;
  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(&v6);
  v2 = &v7;
  v7.m_currentObject.ptr_ = 0LL;
  v7.m_index = v5.m_count;
  v7.m_adapter = &v5;
  while ( 1 )
  {
    details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(v2);
    if ( v6.m_index == v7.m_index && v6.m_adapter == v7.m_adapter )
      break;
    ptr = v6.m_currentObject.ptr_;
    listener.ptr_ = v6.m_currentObject.ptr_;
    if ( v6.m_currentObject.ptr_ )
      v6.m_currentObject.ptr_->AddRef(v6.m_currentObject.ptr_);
    ptr->WindowEnterpriseIdChanged(ptr, *(HWND__ **)(a1 + 8));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&listener);
    ++v6.m_index;
    v2 = &v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v7.m_currentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v6.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v5.m_objectArray);
}
