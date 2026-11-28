/*
 * XREFs of ??$?0AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@CreatePerMonitorComponents@MonitorManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@Z @ 0x180046BA4
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180086860 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180067A50 (-zInternalStart@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z @ 0x180067AC0 (-get@-$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087CCC (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall MonitorManagerTelemetry::CreatePerMonitorComponents::CreatePerMonitorComponents(
        MonitorManagerTelemetry::CreatePerMonitorComponents *this,
        wistd::integral_constant<char,0> <args_0>,
        const unsigned int *<args_1>,
        HMONITOR__ *const *<args_2>,
        const tagRECT *<args_3>,
        bool *__formal)
{
  __int64 v9; // r14
  int v10; // eax
  wil::details::static_lazy<MonitorManagerLogging> *v11; // rcx
  const _TlgProvider_t *m_providerHandle; // rbx
  const _GUID *v13; // rax
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  DWORD CurrentThreadId; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-B0h] BYREF
  const unsigned __int64 *v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  DWORD *p_CurrentThreadId; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  int *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  __int64 *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  const tagRECT *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  int *p_top; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  int *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  int *p_bottom; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  char *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]

  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "CreatePerMonitorComponents",
    (bool)<args_1>);
  this->__vftable = (MonitorManagerTelemetry::CreatePerMonitorComponents_vtbl *)MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  v9 = (__int64)*<args_2>;
  v10 = *<args_1>;
  v14 = *__formal;
  v16 = v10;
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<MonitorManagerLogging>::get(
                       v11,
                       lambda_20f2a82e85f233a886e7ba6ba9664aba_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v20 = 8LL;
    v19 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v23 = &v16;
    v25 = &v17;
    p_top = &<args_3>->top;
    v31 = &<args_3>->top;
    p_bottom = &<args_3>->bottom;
    v35 = &v14;
    v22 = 4LL;
    v24 = 4LL;
    v17 = v9;
    v26 = 8LL;
    v27 = <args_3>;
    v28 = 4LL;
    v30 = 4LL;
    v32 = 4LL;
    v34 = 4LL;
    v36 = 1LL;
    v13 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(m_providerHandle, &unk_1805074E5, &this->m_pActivityData->m_Id, v13, 0xBu, &pData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
