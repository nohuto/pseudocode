/*
 * XREFs of ShellPositionerHelpers::PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___ @ 0x180054404
 * Callers:
 *     ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180039220 (-IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x18015DDF0 (-IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerProxy@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045D80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositioner.c)
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18004A720 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x18004B920 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800545C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISh_ea_1800545C0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___(
        IUnknown *punkSite,
        IApplicationView *view,
        const CFullScreenManager::IsViewFullScreen::__l8::<lambda_eb2cc6511245377122e43e66e928b914> *fn)
{
  int Service; // eax
  unsigned int v6; // ebx
  HRESULT (__fastcall *GetPositionerProxy)(IShellPositionerManager *, IApplicationView *, IShellPositionerProxy **); // rax
  HRESULT v8; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase> *v9; // rdi
  char *v10; // rax
  char *v11; // rbx
  _QWORD *v12; // rdi
  Microsoft::WRL::Details::ModuleBase *v13; // rcx
  HRESULT (__fastcall *PerformSyncCallback)(IShellPositionerProxy *, IShellPositionerCallback *); // rax
  HRESULT v15; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy> *ptr; // rcx
  void (*v18)(void); // rax
  IShellPositionerManager *v19; // rcx
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+20h] [rbp-10h] BYREF
  __int64 v22; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IShellPositionerProxy> positionerProxy; // [rsp+58h] [rbp+28h] BYREF

  shellPositionerManager.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              punkSite,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              (void **)&shellPositionerManager.ptr_);
  v6 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x52u, "shell\\inc\\shellpositionerhelpers.h", Service);
  }
  else
  {
    positionerProxy.ptr_ = 0LL;
    GetPositionerProxy = shellPositionerManager.ptr_->GetPositionerProxy;
    if ( (char *)GetPositionerProxy == (char *)ShellPositionerManager::GetPositionerProxy )
      v8 = ShellPositionerManager::GetPositionerProxy(
             (ShellPositionerManager *)shellPositionerManager.ptr_,
             view,
             &positionerProxy.ptr_);
    else
      v8 = GetPositionerProxy(shellPositionerManager.ptr_, view, &positionerProxy.ptr_);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x56u, "shell\\inc\\shellpositionerhelpers.h", v8);
    }
    else
    {
      v9 = 0LL;
      v22 = 0LL;
      v10 = (char *)operator new(0x50uLL, &std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        v12 = v10 + 8;
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>((Microsoft::WRL::FtmBase *)(v10 + 8));
        v13 = Microsoft::WRL::Details::ModuleBase::module_;
        *(_QWORD *)v11 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IShellPositionerCallback'};
        *v12 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
        *((_DWORD *)v11 + 13) = 1;
        if ( v13 )
          v13->IncrementObjectCount(v13);
        *(_QWORD *)v11 = ShellPositionerHelpers::ShellPositionerCallback__lambda_eb2cc6511245377122e43e66e928b914___::_vftable_;
        *v12 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
        v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase> *)v11;
        *(_OWORD *)(v11 + 56) = *(_OWORD *)&fn->pView;
        *((_QWORD *)v11 + 9) = fn->isHandledInternally;
        PerformSyncCallback = positionerProxy.ptr_->PerformSyncCallback;
        if ( (char *)PerformSyncCallback == (char *)ShellPositionerProxy::PerformSyncCallback )
          v15 = ShellPositionerProxy::PerformSyncCallback(
                  (ShellPositionerProxy *)positionerProxy.ptr_,
                  (IBasicPositioner *)v11);
        else
          v15 = PerformSyncCallback(positionerProxy.ptr_, (IShellPositionerCallback *)v11);
        v6 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Du, "shell\\inc\\shellpositionerhelpers.h", v15);
        else
          v6 = 0;
      }
      else
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(retaddr, 0x5Au, "shell\\inc\\shellpositionerhelpers.h", -2147024882);
      }
      if ( v9 )
      {
        Release = v9->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Release(v9);
        else
          Release(v9);
      }
    }
    ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy> *)positionerProxy.ptr_;
    if ( positionerProxy.ptr_ )
    {
      positionerProxy.ptr_ = 0LL;
      v18 = (void (*)(void))ptr->Release;
      if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy>::Release(ptr);
      else
        v18();
    }
  }
  v19 = shellPositionerManager.ptr_;
  if ( shellPositionerManager.ptr_ )
  {
    shellPositionerManager.ptr_ = 0LL;
    v19->Release(v19);
  }
  return v6;
}
