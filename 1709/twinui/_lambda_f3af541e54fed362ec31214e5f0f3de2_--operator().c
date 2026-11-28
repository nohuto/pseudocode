/*
 * XREFs of _lambda_f3af541e54fed362ec31214e5f0f3de2_::operator() @ 0x1803F2DFC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f3af541e54fed362ec31214e5f0f3de2___::Run @ 0x1803F36C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f3af541e54fed362ec31214e5f0f3de2___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A93A4 (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ @ 0x1803F3168 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_f3af541e54fed362ec31214e5f0f3de2_::operator()(__int64 a1)
{
  IObjectArray *ptr; // rbx
  HRESULT v3; // eax
  ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator *v4; // rcx
  IApplicationViewChangeListener *v5; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> v7; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-38h] BYREF
  ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator v9; // [rsp+40h] [rbp-30h] BYREF
  ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator v10; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener> listener; // [rsp+80h] [rbp+10h] BYREF

  v7.ptr_ = *(IObjectArray **)(a1 + 24);
  ptr = v7.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v7);
  v8 = 0;
  v3 = ptr->GetCount(ptr, &v8);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", v3);
  v9.m_index = 0;
  v9.m_currentObject.ptr_ = 0LL;
  v9.m_adapter = (const ObjectArrayAdapter<IApplicationViewChangeListener> *const)&v7;
  ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::GetCurrentObject(&v9);
  v4 = &v10;
  v10.m_currentObject.ptr_ = 0LL;
  v10.m_index = v8;
  v10.m_adapter = (const ObjectArrayAdapter<IApplicationViewChangeListener> *const)&v7;
  while ( 1 )
  {
    ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::GetCurrentObject(v4);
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
    Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&listener);
    ++v9.m_index;
    v4 = &v9;
  }
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v10.m_currentObject);
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v9.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v7);
}
