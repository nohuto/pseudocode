/*
 * XREFs of _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x18009C800
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::Run @ 0x18009C7F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x18009C90C (--0Iterator@-$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V-$ComPtr@UIRudeWindowManagerEve.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18009C944 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V-$ComPtr@UIRudeW.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_6c56532664adc161c6f3b171024301e1_::operator()(__int64 a1)
{
  IObjectArray *ptr; // rbx
  HRESULT v3; // eax
  IRudeWindowManagerEvents *v4; // rbx
  details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> > v6; // [rsp+28h] [rbp-48h] BYREF
  details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> >::Iterator v7; // [rsp+38h] [rbp-38h] BYREF
  details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> >::Iterator v8; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> listener; // [rsp+80h] [rbp+10h] BYREF

  v6.m_objectArray.ptr_ = *(IObjectArray **)a1;
  ptr = v6.m_objectArray.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v6);
  v6.m_count = 0;
  v3 = ptr->GetCount(ptr, &v6.m_count);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x10u, "Shell\\inc\\ObjectArrayAdapter.h", v3);
  details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::Iterator(
    &v7,
    &v6,
    0);
  details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::Iterator(
    &v8,
    &v6,
    v6.m_count);
  while ( v7.m_index != v8.m_index || v7.m_adapter != v8.m_adapter )
  {
    v4 = v7.m_currentObject.ptr_;
    listener.ptr_ = v7.m_currentObject.ptr_;
    if ( v7.m_currentObject.ptr_ )
      v7.m_currentObject.ptr_->AddRef(v7.m_currentObject.ptr_);
    v4->OnRudeWindowStateChange(v4, *(RudeWindowStateChangeFlags *)(a1 + 8), *(HWND__ **)(a1 + 16));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&listener);
    ++v7.m_index;
    details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::GetCurrentObject(&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8.m_currentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v7.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v6.m_objectArray);
}
