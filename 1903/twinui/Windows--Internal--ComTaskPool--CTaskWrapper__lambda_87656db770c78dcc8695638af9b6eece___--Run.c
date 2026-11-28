/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180016FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180017100 (--0Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UIWindowOccludedC.c)
 *     ?InternalRelease@?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800183D0 (-InternalRelease@-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180018490 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run(
        __int64 a1)
{
  IObjectArray *v1; // rbx
  unsigned __int8 v2; // di
  HWND__ *v3; // rsi
  HRESULT v4; // eax
  IWindowOccludedChangeListener *ptr; // rbx
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> > adapter; // [rsp+28h] [rbp-50h] BYREF
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> >::Iterator v8; // [rsp+38h] [rbp-40h] BYREF
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> >::Iterator v9; // [rsp+50h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> v11; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(IObjectArray **)(a1 + 16);
  v2 = *(_BYTE *)(a1 + 32);
  v3 = *(HWND__ **)(a1 + 24);
  adapter.m_objectArray.ptr_ = v1;
  if ( v1 )
    v1->AddRef(v1);
  adapter.m_count = 0;
  v4 = v1->GetCount(v1, &adapter.m_count);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x10u, "Shell\\inc\\ObjectArrayAdapter.h", v4);
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::Iterator(
    &v8,
    &adapter,
    0);
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::Iterator(
    &v9,
    &adapter,
    adapter.m_count);
  while ( v8.m_index != v9.m_index || v8.m_adapter != v9.m_adapter )
  {
    ptr = v8.m_currentObject.ptr_;
    v11.ptr_ = v8.m_currentObject.ptr_;
    if ( v8.m_currentObject.ptr_ )
      v8.m_currentObject.ptr_->AddRef(v8.m_currentObject.ptr_);
    ptr->WindowOccludedChanged(ptr, v3, v2);
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(&v11);
    ++v8.m_index;
    details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(&v9.m_currentObject);
  Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(&v8.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
}
