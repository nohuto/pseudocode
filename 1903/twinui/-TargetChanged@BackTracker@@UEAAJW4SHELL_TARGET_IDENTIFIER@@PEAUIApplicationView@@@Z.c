/*
 * XREFs of ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180066020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180066140 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackTracker::TargetChanged(BackTracker *this, SHELL_TARGET_IDENTIFIER id, IApplicationView *view)
{
  __int64 v3; // rcx
  HRESULT v4; // eax
  IImmersiveWindowManager *v5; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *v6; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *v7; // rax
  HRESULT v8; // eax
  IImmersiveWindowManager *ptr; // rcx
  __int128 v11; // [rsp+20h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v14; // [rsp+50h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v15; // [rsp+68h] [rbp+28h] BYREF

  if ( LODWORD(this->m_activity.m_activityData.m_failure.m_failureInfo.callerReturnAddress) > 1 )
  {
    v14.ptr_ = 0LL;
    *(_QWORD *)&v11 = (char *)this - 120;
    DWORD2(v11) = id;
    v3 = *((_QWORD *)this->m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextName + 6);
    if ( v3
      && (v4 = (*(__int64 (__fastcall **)(__int64, GUID *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))(*(_QWORD *)v3 + 24LL))(
                 v3,
                 &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
                 &v14),
          v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x49u,
        "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
        v4);
    }
    else
    {
      v5 = 0LL;
      v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *)operator new(0x48uLL, &std::nothrow);
      v7 = 0LL;
      if ( v6 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(v6);
        v5 = (IImmersiveWindowManager *)v6;
        v6->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAsyncCallback,Microsoft::WRL::FtmBase>::IAsyncCallback::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>_vtbl *)CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::_vftable_;
        v6->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > >::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
        v7 = v6;
        *(_OWORD *)&v6[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAsyncCallback,Microsoft::WRL::FtmBase>::IAsyncCallback::IUnknown::__vftable = v11;
        *(_QWORD *)&v6[1].gap8 = view;
      }
      v15.ptr_ = v5;
      if ( v7 )
      {
        v8 = v14.ptr_->GetMobodyApplication(v14.ptr_, (IImmersiveApplication **)v5);
        if ( v8 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x51u,
            "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
            v8);
        v5->Release(v5);
        ptr = v14.ptr_;
        if ( v14.ptr_ )
        {
          v14.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x50u,
        "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
        -2147024882);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    return 0LL;
  }
  return 2147947423LL;
}
