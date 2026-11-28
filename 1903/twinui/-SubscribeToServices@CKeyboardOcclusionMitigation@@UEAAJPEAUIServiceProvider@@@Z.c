/*
 * XREFs of ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x180059EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::SubscribeToServices(
        CKeyboardOcclusionMitigation *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  int v5; // ebx
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+50h] [rbp+20h] BYREF

  LODWORD(spShellHookService.ptr_) = 1;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
    L"Enabled",
    0,
    (int *)&spShellHookService);
  if ( LODWORD(spShellHookService.ptr_) )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    v4 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_InputHostLayout,
           &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           (void **)&spShellHookService);
    if ( v4 >= 0 )
      v4 = ((__int64 (__fastcall *)(IImmersiveShellHookService *, _QWORD, unsigned int *))spShellHookService.ptr_->Register)(
             spShellHookService.ptr_,
             (unsigned __int64)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInputHostLayoutChanges,IImmersiveShellHookNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>,IInputHostLayoutChanges,IImmersiveShellHookNotification> > & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
             &this->_dwIHMCookie);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    if ( v4 >= 0 )
    {
      spShellHookService.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
      v5 = pServiceProvider->QueryService(
             pServiceProvider,
             (const _GUID *)&SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             (void **)&spShellHookService);
      if ( v5 >= 0 )
        v5 = spShellHookService.ptr_->Register(
               spShellHookService.ptr_,
               c_rgMessages_0,
               2u,
               (IImmersiveShellHookNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification> & -(__int64)(this != 0LL)),
               &this->_dwShellHookCookie);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewCollection);
        if ( pServiceProvider->QueryService(
               pServiceProvider,
               &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
               &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
               (void **)&this->_spViewCollection) >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonitorManager);
          pServiceProvider->QueryService(
            pServiceProvider,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (void **)&this->_spMonitorManager);
        }
      }
    }
  }
  return 0LL;
}
