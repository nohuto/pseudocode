/*
 * XREFs of wistd::function_void___cdecl(unsigned_long_const_&)_::function_void___cdecl(unsigned_long_const_&)___lambda_de7e0545f4287fbe381138d38a2ff2f3__void_ @ 0x180061484
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18008D368 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

void __fastcall wistd::function_void___cdecl_unsigned_long_const____::function_void___cdecl_unsigned_long_const______lambda_de7e0545f4287fbe381138d38a2ff2f3__void_(
        CAudioFlyoutController::RuntimeClassInitialize::__l2::<lambda_de7e0545f4287fbe381138d38a2ff2f3> __f,
        CLockScreenInterop *a2)
{
  IAgileReference_vtbl *v3; // rcx

  __f.gitThis.m_agileRef.ptr_[14].__vftable = 0LL;
  v3 = (IAgileReference_vtbl *)&__f.gitThis.m_agileRef.ptr_[1];
  v3->QueryInterface = (HRESULT (__fastcall *)(IUnknown *, const _GUID *, void **))wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl_unsigned_long_const____::_vftable_;
  v3->AddRef = 0LL;
  if ( &v3->AddRef != (unsigned int (__fastcall **)(IUnknown *))a2 )
  {
    v3->AddRef = (unsigned int (__fastcall *)(IUnknown *))a2->_lockLauncherInterop.ptr_;
    a2->_lockLauncherInterop.ptr_ = 0LL;
  }
  __f.gitThis.m_agileRef.ptr_[14].__vftable = v3;
  CLockScreenInterop::~CLockScreenInterop(a2);
}
