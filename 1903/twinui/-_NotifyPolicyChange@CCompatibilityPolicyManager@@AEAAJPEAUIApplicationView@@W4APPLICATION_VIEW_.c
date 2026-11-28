/*
 * XREFs of ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007FC98
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18007D3B0 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007D520 (-OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800717EC (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad_____lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x18007FDF4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee78f180898b8.c)
 *     ReleaseSRWLockShared_0 @ 0x1800AEC35 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800AEC65 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_NotifyPolicyChange(
        CCompatibilityPolicyManager *this,
        IApplicationView *pView,
        APPLICATION_VIEW_COMPATIBILITY_POLICY change)
{
  HRESULT v6; // esi
  unsigned int dwTaskPoolContext; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > > *v8; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > *v10; // rcx
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+30h] [rbp-20h] BYREF
  CCompatibilityPolicyManager::_NotifyPolicyChange::__l11::<lambda_ee78f180898b8808c1ccabb7ce669aad> v13; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > > result; // [rsp+98h] [rbp+48h] BYREF

  spListeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
  spListeners.ptr_ = 0LL;
  AcquireSRWLockShared_0(&this->_listeners._lock);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &spListeners.ptr_,
         &this->_listeners._rgspCallbacks);
  ReleaseSRWLockShared_0(&this->_listeners._lock);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x158u, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v6);
  }
  else
  {
    spView.ptr_ = pView;
    if ( pView )
      pView->AddRef(pView);
    v13.spView.ptr_ = pView;
    if ( pView )
      pView->AddRef(pView);
    v13.change = change;
    v13.spListeners = spListeners;
    if ( spListeners.ptr_ )
      spListeners.ptr_->AddRef(spListeners.ptr_);
    dwTaskPoolContext = this->_dwTaskPoolContext;
    v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad_____lambda_ee78f180898b8808c1ccabb7ce669aad___(
           &result,
           &v13);
    ptr = v8->ptr_;
    v8->ptr_ = 0LL;
    v10 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v10);
    }
    v6 = SHTaskPoolQueueTask(0LL, 2LL, dwTaskPoolContext);
    if ( ptr )
      ptr->Release(ptr);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13.spListeners);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v13);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x16Bu, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
  return (unsigned int)v6;
}
