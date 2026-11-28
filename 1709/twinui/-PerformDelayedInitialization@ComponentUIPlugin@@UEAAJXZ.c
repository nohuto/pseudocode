/*
 * XREFs of ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x18007B260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800602E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A639C (--0-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@P.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6440 (-Stop@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?StartActivity@PerformDelayedInitialization@CUITelemetry@@QEAAXXZ @ 0x1800A6864 (-StartActivity@PerformDelayedInitialization@CUITelemetry@@QEAAXXZ.c)
 *     ??1PerformDelayedInitialization@CUITelemetry@@QEAA@XZ @ 0x1800A691C (--1PerformDelayedInitialization@CUITelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_11714732e7b3eb91baccd0dd75cb33af_::operator() @ 0x1801E7E50 (_lambda_11714732e7b3eb91baccd0dd75cb33af_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::PerformDelayedInitialization(ComponentUIPlugin *this, __int64 a2, bool a3)
{
  wil::ReportingKind v4; // edx
  bool v5; // cl
  unsigned __int64 v6; // r8
  unsigned __int64 *v7; // r15
  HRESULT v8; // eax
  HRESULT v9; // ebx
  unsigned int v10; // edi
  HRESULT v11; // edx
  unsigned __int64 v13; // rbx
  HRESULT v14; // eax
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v16; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> *v17; // [rsp+48h] [rbp-C0h]
  unsigned __int64 *p_Mask; // [rsp+50h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  CUITelemetry::PerformDelayedInitialization activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  v19 = -2LL;
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "PerformDelayedInitialization",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)CUITelemetry::PerformDelayedInitialization::`vftable';
  CUITelemetry::PerformDelayedInitialization::StartActivity((CUITelemetry::PerformDelayedInitialization *)&activity.m_callbackHolder);
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v5, v4, v6);
  v7 = &this[-1]._pidViewlessHostToCrashDetectorMap._Mask + 31;
  v8 = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *))(*(_QWORD *)*v7 + 24LL))(*v7, &v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2C0u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v8);
  }
  else
  {
    v10 = 0;
    if ( (_DWORD)v15 )
    {
      while ( 1 )
      {
        v16.ptr_ = 0LL;
        v13 = *v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v14 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))(*(_QWORD *)v13 + 32LL))(
                v13,
                v10,
                &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
                &v16);
        v9 = v14;
        if ( v14 < 0 )
          break;
        v17 = &v16;
        p_Mask = &this[-1]._pidViewlessHostToCrashDetectorMap._Mask;
        lambda_11714732e7b3eb91baccd0dd75cb33af_::operator()();
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( ++v10 >= (unsigned int)v15 )
          goto LABEL_3;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2C4u,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    else
    {
LABEL_3:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&this[-1]._pidViewlessHostToCrashDetectorMap._Mask + 31);
      v9 = 0;
    }
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F8u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v9);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)&this->_cs.cs_.LockSemaphore, 1);
    wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v11);
    v9 = 0;
  }
  CUITelemetry::PerformDelayedInitialization::~PerformDelayedInitialization((CUITelemetry::PerformDelayedInitialization *)&activity.m_callbackHolder);
  return (unsigned int)v9;
}
