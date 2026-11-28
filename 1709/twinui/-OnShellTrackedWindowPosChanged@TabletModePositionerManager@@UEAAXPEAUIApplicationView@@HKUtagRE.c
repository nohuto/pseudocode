/*
 * XREFs of ?OnShellTrackedWindowPosChanged@TabletModePositionerManager@@UEAAXPEAUIApplicationView@@HKUtagRECT@@@Z @ 0x18041A500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModePositionerManager::OnShellTrackedWindowPosChanged(
        TabletModePositionerManager *this,
        IApplicationView *view,
        unsigned int shellControlledPosition,
        unsigned int windowState,
        tagRECT *finalRect)
{
  HRESULT v8; // eax
  int Service; // eax
  IShellPositionerWindowingDelegationHandler_vtbl *v10; // rax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+30h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::WRL::ComPtr<IShellPositionerWindowingDelegationHandler> handler; // [rsp+68h] [rbp+18h] BYREF

  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v8 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
  if ( v8 >= 0 )
  {
    handler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
    Service = IUnknown_QueryService(
                monitor.ptr_,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                &GUID_bfb5cdb3_5571_4e1f_9541_a1e9fa66b59a,
                (void **)&handler.ptr_);
    if ( Service >= 0 )
    {
      v10 = handler.ptr_->__vftable;
      v12 = (__int128)*finalRect;
      ((void (__fastcall *)(IShellPositionerWindowingDelegationHandler *, IApplicationView *, _QWORD, __int128 *, unsigned int))v10->ShellTrackedWindowPosChanged)(
        handler.ptr_,
        view,
        shellControlledPosition,
        &v12,
        windowState);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xB4u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
        Service);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xB1u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
}
