/*
 * XREFs of ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180286D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18026001C (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180283E7C (--1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180288A5C (-StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::OnViewPropertiesChanging(
        CInputDialExperienceManager *this,
        CSingleViewShellExperience *sender,
        bool a3)
{
  int Width; // r14d
  int Height; // r15d
  _TP_TIMER *m_ptr; // rbx
  HRESULT v8; // eax
  unsigned int LastError; // ebx
  HMONITOR__ *v10; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  const char *v13; // r9
  unsigned int launchPriorityBoostCount; // eax
  int v15; // ecx
  HRESULT v16; // edx
  signed int x; // eax
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-D0h] BYREF
  HMONITOR__ *hImmersiveMonitor; // [rsp+40h] [rbp-C8h] BYREF
  HMONITOR hMonitor; // [rsp+48h] [rbp-C0h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-B8h] BYREF
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity activity; // [rsp+80h] [rbp-88h] BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  *(_QWORD *)&mi.cbSize = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "OnViewPropertiesChangingActivity",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::`vftable';
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::StartActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)&activity.m_callbackHolder);
  Width = (int)sender->_desiredSize.Width;
  Height = (int)sender->_desiredSize.Height;
  if ( this->_viewExperience._isPriorityBoostedForShow )
  {
    hMonitor = 0LL;
    hImmersiveMonitor = 0LL;
    m_ptr = this->_viewExperience._launchPriorityUnboostTimer.m_ptr;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hImmersiveMonitor);
    v8 = (*(__int64 (__fastcall **)(_TP_TIMER *, SID *, GUID *, HMONITOR__ **))(*(_QWORD *)m_ptr + 24LL))(
           m_ptr,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &hImmersiveMonitor);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x334u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v8);
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hImmersiveMonitor);
      goto LABEL_21;
    }
    spMonitorManager.ptr_ = 0LL;
    v10 = hImmersiveMonitor;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    v11 = (*(__int64 (__fastcall **)(HMONITOR__ *, _QWORD, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *))(*(_QWORD *)v10 + 72LL))(
            v10,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &spMonitorManager);
    LastError = v11;
    if ( v11 < 0 )
    {
      v12 = 822;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v11);
LABEL_11:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      goto LABEL_12;
    }
    v11 = ((__int64 (__fastcall *)(IImmersiveMonitorManager *, HMONITOR *))spMonitorManager.ptr_->GetAt)(
            spMonitorManager.ptr_,
            &hMonitor);
    LastError = v11;
    if ( v11 < 0 )
    {
      v12 = 823;
      goto LABEL_8;
    }
    mi.rcMonitor.top = 40;
    memset_0(&mi.rcMonitor.right, 0, 0x24uLL);
    if ( !GetMonitorInfoW(hMonitor, (LPMONITORINFO)&mi.rcMonitor.top) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x33Bu,
                    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                    v13);
      goto LABEL_11;
    }
    this->_viewExperience._launchPriorityBoostCount = (mi.rcMonitor.right + mi.rcWork.left) / 2 - Width / 2;
    *(_DWORD *)&this->_viewExperience._isPriorityBoostedForLaunch = (mi.rcMonitor.bottom + mi.rcWork.top) / 2
                                                                  - Height / 2;
    this->_viewExperience._isPriorityBoostedForShow = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hImmersiveMonitor);
  }
  launchPriorityBoostCount = this->_viewExperience._launchPriorityBoostCount;
  *(&this->_sessionIdleDetectorCookie + 1) = launchPriorityBoostCount;
  v15 = *(_DWORD *)&this->_viewExperience._isPriorityBoostedForLaunch;
  LODWORD(this->_shellHookService.ptr_) = v15;
  HIDWORD(this->_shellHookService.ptr_) = Width + launchPriorityBoostCount;
  this->_shellHookCookie = v15 + Height;
  if ( !IsRectEmpty((const RECT *)&this->_useScreenCenterPosition) )
  {
    x = this->_currentUXPosition.x;
    if ( (signed int)this->_shellHookCookie > x )
      this->_shellHookCookie = x;
  }
  if ( sender->_viewWrapper.ptr_
    && (v18 = CSingleViewShellExperience::SetPosition(sender, (const tagRECT *)(&this->_sessionIdleDetectorCookie + 1)),
        LastError = v18,
        v18 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x352u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v18);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v16);
    LastError = 0;
  }
LABEL_21:
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::~OnViewPropertiesChangingActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)&activity.m_callbackHolder);
  return LastError;
}
