/*
 * XREFs of _lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator() @ 0x18017F20C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ea9241ebdeba2d86efd1d019ab7a7d43___::Run @ 0x180184BD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ea9241ebdeba2d86efd1d019ab7a7d43___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x18017EADC (--0Iterator@-$ObjectArrayAdapterImpl@UIGameFocusEvents@@V-$ComPtr@UIGameFocusEvents@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180181A58 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIGameFocusEvents@@V-$ComPtr@UIGameFocusEven.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator()(__int64 a1)
{
  IObjectArray *ptr; // rbx
  HRESULT v3; // eax
  __int64 v4; // rdx
  IGameFocusEvents *v5; // rbx
  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents> > v7; // [rsp+28h] [rbp-48h] BYREF
  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents> >::Iterator v8; // [rsp+38h] [rbp-38h] BYREF
  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents> >::Iterator v9; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  Microsoft::WRL::ComPtr<IGameFocusEvents> listener; // [rsp+80h] [rbp+10h] BYREF

  v7.m_objectArray.ptr_ = *(IObjectArray **)a1;
  ptr = v7.m_objectArray.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v7);
  v7.m_count = 0;
  v3 = ptr->GetCount(ptr, &v7.m_count);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x10u, "Shell\\inc\\ObjectArrayAdapter.h", v3);
  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::Iterator::Iterator(
    &v8,
    &v7,
    0);
  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::Iterator::Iterator(
    &v9,
    &v7,
    v7.m_count);
  while ( v8.m_index != v9.m_index || v8.m_adapter != v9.m_adapter )
  {
    v5 = v8.m_currentObject.ptr_;
    listener.ptr_ = v8.m_currentObject.ptr_;
    if ( v8.m_currentObject.ptr_ )
      v8.m_currentObject.ptr_->AddRef(v8.m_currentObject.ptr_);
    LOBYTE(v4) = *(_BYTE *)(a1 + 8);
    v5->OnGameFocusChange(v5, v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&listener);
    ++v8.m_index;
    details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v9.m_currentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v7.m_objectArray);
}
