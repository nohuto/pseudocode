/*
 * XREFs of ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180303B68
 * Callers:
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802F9480 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_UnregisterForApplicationStateChanges(NotesManager *this)
{
  int Instance; // eax
  unsigned int v3; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // edx
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService> plmControl; // [rsp+50h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceHost; // [rsp+58h] [rbp+18h] BYREF

  if ( this->m_appStateChangeListenerCookie )
  {
    serviceHost.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&serviceHost.ptr_);
    v3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xCEAu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        Instance);
LABEL_9:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
      return v3;
    }
    plmControl.ptr_ = 0LL;
    ptr = serviceHost.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&plmControl);
    v5 = ptr->QueryService(
           ptr,
           (const _GUID *)&SID_ProcessLifetimeManagerControl,
           &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca,
           (void **)&plmControl.ptr_);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 3309;
LABEL_8:
      wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&plmControl);
      goto LABEL_9;
    }
    v5 = plmControl.ptr_->UnregisterForApplicationStateChangesOutOfProc(
           plmControl.ptr_,
           this->m_appStateChangeListenerCookie);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 3310;
      goto LABEL_8;
    }
    this->m_appStateChangeListenerCookie = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&plmControl);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
  }
  return 0LL;
}
