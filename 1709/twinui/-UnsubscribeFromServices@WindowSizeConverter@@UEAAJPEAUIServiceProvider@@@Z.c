/*
 * XREFs of ?UnsubscribeFromServices@WindowSizeConverter@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803DECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::UnsubscribeFromServices(
        WindowSizeConverter *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // edx
  __int64 v8; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotificationService; // [rsp+50h] [rbp+8h] BYREF

  if ( LODWORD(this->m_frameManager.ptr_) )
  {
    spMonitorManagerNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
    v4 = serviceProvider->QueryService(
           serviceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           (void **)&spMonitorManagerNotificationService);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 243;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
        v4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
      return v5;
    }
    v4 = spMonitorManagerNotificationService.ptr_->Unregister(
           spMonitorManagerNotificationService.ptr_,
           (unsigned int)this->m_frameManager.ptr_);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 244;
      goto LABEL_6;
    }
    LODWORD(this->m_frameManager.ptr_) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowSizeConversionLogicalClientToWindow,IImmersiveMonitorNotification>);
  v8 = *(_QWORD *)&this->gap68;
  if ( v8 )
  {
    *(_QWORD *)&this->gap68 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
