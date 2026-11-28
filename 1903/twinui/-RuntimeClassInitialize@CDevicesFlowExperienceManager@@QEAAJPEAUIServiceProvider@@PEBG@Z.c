/*
 * XREFs of ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x180207490
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x180206804 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x180223AA8 (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::RuntimeClassInitialize(
        CDevicesFlowExperienceManager *this,
        IServiceProvider *pServiceProvider,
        const wchar_t *pDevicesFlowExperienceID)
{
  Microsoft::WRL::ComPtr<CharmsBarStyleFlyoutExperienceManager> *p_flyoutManager; // rsi
  const wchar_t *v7; // rdx
  HRESULT InstanceWithHost; // edi
  unsigned int v9; // edx
  bool v11; // al
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_flyoutManager = &this->_flyoutManager;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_flyoutManager);
  InstanceWithHost = CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost(
                       pServiceProvider,
                       v7,
                       LDF_DISMISS_ON_FOCUS_LOST|LDF_IGNORE_DISPLAY_CHANGE|LDF_EAT_INPUT_ONLY_IN_TABLET_MODE,
                       pDevicesFlowExperienceID,
                       &p_flyoutManager->ptr_);
  if ( InstanceWithHost < 0 )
  {
    v9 = 117;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      InstanceWithHost);
    return (unsigned int)InstanceWithHost;
  }
  p_flyoutManager->ptr_->_pViewEventsCallback = (SingleViewShellExperienceEventHandler *)((unsigned __int64)&this->SingleViewShellExperienceEventHandler & -(__int64)(this != 0LL));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_monitorNotifyService);
  InstanceWithHost = pServiceProvider->QueryService(
                       pServiceProvider,
                       (const _GUID *)&SID_IImmersiveMonitorService,
                       &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                       (void **)&this->_monitorNotifyService);
  if ( InstanceWithHost < 0 )
  {
    v9 = 119;
    goto LABEL_3;
  }
  InstanceWithHost = this->_monitorNotifyService.ptr_->Register(
                       this->_monitorNotifyService.ptr_,
                       &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>,
                       &this->_dwMonitorCookie);
  if ( InstanceWithHost < 0 )
  {
    v9 = 120;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_lifeTime,
    (IImmersiveMonitor *)this);
  v11 = CompareStringOrdinal(pDevicesFlowExperienceID, -1, L"Windows.Internal.ShellExperience.DisplayTopology", -1, 0) != 2;
  this->_fDelayDestroy = v11;
  if ( v11 )
    this->_ptpTimer = CreateThreadpoolTimer(CDevicesFlowExperienceManager::s_TimerCallback, this, 0LL);
  return 0LL;
}
