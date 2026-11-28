/*
 * XREFs of ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18004F020
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18004ED00 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004EE00 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800893E8 (--1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180089410 (-StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF134 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::StartDeviceListener(
        CInputDialExperienceManager *this,
        __int64 a2,
        bool a3)
{
  __int64 v4; // rdx
  bool v5; // r8
  HRESULT v6; // eax
  __int64 v7; // rdx
  bool v8; // r8
  unsigned int v9; // edi
  signed __int64 rawValue; // rax
  signed __int64 v12; // rtt
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<CInputDialExperienceManager> v14; // [rsp+20h] [rbp-168h] BYREF
  __int64 v15; // [rsp+28h] [rbp-160h]
  InputDial::InputDialTelemetry::StartDeviceListenerActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v15 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StartDeviceListenerActivity",
    a3);
  activity.__vftable = (InputDial::InputDialTelemetry::StartDeviceListenerActivity_vtbl *)InputDial::InputDialTelemetry::StartDeviceListenerActivity::`vftable';
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::StartActivity(&activity);
  if ( !this->_deviceListenerStarted )
  {
    v6 = CInputDialExperienceManager::InitializeMessageServiceEventsSource(this, v4, v5);
    v9 = v6;
    if ( v6 < 0 )
    {
      v13 = 698;
    }
    else
    {
      v6 = CInputDialExperienceManager::InitializeDisplayChangeNotification(this, v7, v8);
      v9 = v6;
      if ( v6 >= 0 )
      {
        this->_deviceListenerStarted = 1;
        if ( this->_selfReference.ptr_ != this )
        {
          rawValue = this->refCount_.rawValue;
          while ( rawValue >= 0 )
          {
            v12 = rawValue;
            rawValue = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&this->refCount_,
                         rawValue + 1,
                         rawValue);
            if ( v12 == rawValue )
              goto LABEL_8;
          }
          _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_8:
          v14.ptr_ = this->_selfReference.ptr_;
          this->_selfReference.ptr_ = this;
          Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&v14);
        }
        goto LABEL_9;
      }
      v13 = 701;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v6);
    goto LABEL_10;
  }
LABEL_9:
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v4);
  v9 = 0;
LABEL_10:
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::~StartDeviceListenerActivity(&activity);
  return v9;
}
