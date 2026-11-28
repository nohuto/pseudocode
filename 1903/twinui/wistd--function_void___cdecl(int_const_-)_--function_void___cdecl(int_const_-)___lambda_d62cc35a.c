/*
 * XREFs of wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_d62cc35aaa451a6cf82b36da0c5690fe__void_ @ 0x18006137C
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008BF90 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_d62cc35aaa451a6cf82b36da0c5690fe__void_(
        CompactOverlayManager::SubscribeToServices::__l2::<lambda_d62cc35aaa451a6cf82b36da0c5690fe> __f,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *a2)
{
  IAgileReference_vtbl *v3; // rcx

  __f.agileCallbackWrapper.m_agileRef.ptr_[14].__vftable = 0LL;
  v3 = (IAgileReference_vtbl *)&__f.agileCallbackWrapper.m_agileRef.ptr_[1];
  v3->QueryInterface = (HRESULT (__fastcall *)(IUnknown *, const _GUID *, void **))wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl_int_const____::_vftable_;
  v3->AddRef = 0LL;
  if ( &v3->AddRef != (unsigned int (__fastcall **)(IUnknown *))a2 )
  {
    v3->AddRef = (unsigned int (__fastcall *)(IUnknown *))a2->ptr_;
    a2->ptr_ = 0LL;
  }
  __f.agileCallbackWrapper.m_agileRef.ptr_[14].__vftable = v3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
}
