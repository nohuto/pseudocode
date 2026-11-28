/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18008FE80
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18008F970 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x180058E40 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18009002C (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800901C4 (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180090304 (-StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXX.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x1800904CC (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::InitializeMessageServiceEventsSource(
        CInputDialExperienceManager *this,
        __int64 a2,
        bool a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int *v6; // rsi
  HRESULT v7; // eax
  HWND__ **p_shellMessageServiceWindow; // rsi
  unsigned int v9; // edx
  CInputDialExperienceManager *v10; // rcx
  unsigned int v11; // r8d
  HRESULT v12; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> cookie; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  unsigned int _Val[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v18 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "InitializeMessageServiceEventsSourceActivity",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StartActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&activity.m_callbackHolder);
  v4 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v14 = 1529;
  }
  else
  {
    v6 = (unsigned int *)dialInputMessageIds;
    while ( 1 )
    {
      v4 = this->_windowMessageService.ptr_->Register(
             this->_windowMessageService.ptr_,
             *v6,
             (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> & -(__int64)(this != 0LL)),
             _Val);
      v5 = v4;
      if ( v4 < 0 )
        break;
      std::vector<unsigned long>::push_back(&this->_windowMessageServiceCallbackCookies, _Val);
      if ( ++v6 == (unsigned int *)&unk_1804C857C )
      {
        cookie.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cookie);
        v7 = this->_windowMessageService.ptr_->QueryInterface(
               this->_windowMessageService.ptr_,
               &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
               (void **)&cookie);
        v5 = v7;
        if ( v7 < 0 )
        {
          v15 = 1539;
        }
        else
        {
          p_shellMessageServiceWindow = &this->_shellMessageServiceWindow;
          v7 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, HWND__ **))cookie.ptr_->GetDefaultApplication)(
                 cookie.ptr_,
                 &this->_shellMessageServiceWindow);
          v5 = v7;
          if ( v7 < 0 )
          {
            v15 = 1540;
          }
          else
          {
            v7 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(
                   v10,
                   v9,
                   v11,
                   *p_shellMessageServiceWindow);
            v5 = v7;
            if ( v7 >= 0 )
            {
              this->_menuStateModel._Myptr->_globalToolsHandler._Ptr->_targetWindow = *p_shellMessageServiceWindow;
              wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
                v12);
              v5 = 0;
LABEL_9:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cookie);
              goto LABEL_10;
            }
            v15 = 1541;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          v7);
        goto LABEL_9;
      }
    }
    v14 = 1534;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
LABEL_10:
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&activity.m_callbackHolder);
  return v5;
}
