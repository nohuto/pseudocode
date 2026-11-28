/*
 * XREFs of wistd::function_void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::function_void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)___lambda_597b6c7b56915340a155d8f77c73fa1a__void_ @ 0x180061434
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18008D368 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

void __fastcall wistd::function_void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64__::function_void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64____lambda_597b6c7b56915340a155d8f77c73fa1a__void_(
        CAudioFlyoutController::RuntimeClassInitialize::__l2::<lambda_597b6c7b56915340a155d8f77c73fa1a> __f,
        CLockScreenInterop *a2)
{
  IAgileReference_vtbl *v3; // rcx

  __f.gitThis.m_agileRef.ptr_[14].__vftable = 0LL;
  v3 = (IAgileReference_vtbl *)&__f.gitThis.m_agileRef.ptr_[1];
  v3->QueryInterface = (HRESULT (__fastcall *)(IUnknown *, const _GUID *, void **))wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64__::_vftable_;
  v3->AddRef = 0LL;
  if ( &v3->AddRef != (unsigned int (__fastcall **)(IUnknown *))a2 )
  {
    v3->AddRef = (unsigned int (__fastcall *)(IUnknown *))a2->_lockLauncherInterop.ptr_;
    a2->_lockLauncherInterop.ptr_ = 0LL;
  }
  __f.gitThis.m_agileRef.ptr_[14].__vftable = v3;
  CLockScreenInterop::~CLockScreenInterop(a2);
}
