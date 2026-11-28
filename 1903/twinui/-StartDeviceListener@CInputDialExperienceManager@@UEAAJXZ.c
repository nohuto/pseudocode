/*
 * XREFs of ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18008F970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800355B4 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18008FA88 (--1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18008FAB4 (-StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18008FD90 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18008FE80 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::StartDeviceListener(
        CInputDialExperienceManager *this,
        __int64 a2,
        bool a3)
{
  HRESULT v4; // edx
  HRESULT v5; // eax
  unsigned int v6; // edi
  signed __int64 rawValue; // rax
  signed __int64 v8; // rtt
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<CInputDialExperienceManager> v11; // [rsp+20h] [rbp-168h] BYREF
  __int64 v12; // [rsp+28h] [rbp-160h]
  InputDial::InputDialTelemetry::StartDeviceListenerActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v12 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StartDeviceListenerActivity",
    a3);
  activity.__vftable = (InputDial::InputDialTelemetry::StartDeviceListenerActivity_vtbl *)InputDial::InputDialTelemetry::StartDeviceListenerActivity::`vftable';
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::StartActivity(&activity);
  if ( !this->_deviceListenerStarted )
  {
    v5 = CInputDialExperienceManager::InitializeMessageServiceEventsSource(this);
    v6 = v5;
    if ( v5 < 0 )
    {
      v10 = 695;
    }
    else
    {
      v5 = CInputDialExperienceManager::InitializeDisplayChangeNotification(this);
      v6 = v5;
      if ( v5 >= 0 )
      {
        this->_deviceListenerStarted = 1;
        if ( this->_selfReference.ptr_ != this )
        {
          if ( this )
          {
            rawValue = this->refCount_.rawValue;
            while ( rawValue >= 0 )
            {
              v8 = rawValue;
              rawValue = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&this->refCount_,
                           rawValue + 1,
                           rawValue);
              if ( v8 == rawValue )
                goto LABEL_9;
            }
            _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
          }
LABEL_9:
          v11.ptr_ = this->_selfReference.ptr_;
          this->_selfReference.ptr_ = this;
          Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&v11);
        }
        goto LABEL_10;
      }
      v10 = 698;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5);
    goto LABEL_11;
  }
LABEL_10:
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v4);
  v6 = 0;
LABEL_11:
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::~StartDeviceListenerActivity(&activity);
  return v6;
}
