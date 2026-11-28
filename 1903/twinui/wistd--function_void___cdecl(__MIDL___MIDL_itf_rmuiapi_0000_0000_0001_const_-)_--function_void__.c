/*
 * XREFs of wistd::function_void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::function_void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)___lambda_f2f80eed96620f89d2d35c25cf898996__void_ @ 0x1800614D4
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18008D368 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

void __fastcall wistd::function_void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::function_void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const______lambda_f2f80eed96620f89d2d35c25cf898996__void_(
        CAudioFlyoutController::RuntimeClassInitialize::__l2::<lambda_f2f80eed96620f89d2d35c25cf898996> __f,
        CLockScreenInterop *a2)
{
  IAgileReference_vtbl *v3; // rcx

  __f.gitThis.m_agileRef.ptr_[14].__vftable = 0LL;
  v3 = (IAgileReference_vtbl *)&__f.gitThis.m_agileRef.ptr_[1];
  v3->QueryInterface = (HRESULT (__fastcall *)(IUnknown *, const _GUID *, void **))wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::_vftable_;
  v3->AddRef = 0LL;
  if ( &v3->AddRef != (unsigned int (__fastcall **)(IUnknown *))a2 )
  {
    v3->AddRef = (unsigned int (__fastcall *)(IUnknown *))a2->_lockLauncherInterop.ptr_;
    a2->_lockLauncherInterop.ptr_ = 0LL;
  }
  __f.gitThis.m_agileRef.ptr_[14].__vftable = v3;
  CLockScreenInterop::~CLockScreenInterop(a2);
}
