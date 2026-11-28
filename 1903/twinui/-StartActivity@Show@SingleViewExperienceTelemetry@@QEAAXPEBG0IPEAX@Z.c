/*
 * XREFs of ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x180227EF8
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022774C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180067CE4 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall SingleViewExperienceTelemetry::Show::StartActivity(
        SingleViewExperienceTelemetry::Show *this,
        const wchar_t *aumid,
        const wchar_t *experience,
        unsigned int startingViewState,
        void *hwnd)
{
  wil::details::static_lazy<SingleViewExperienceLogging> *v8; // rcx
  SingleViewExperienceLogging *v9; // rax
  wil::details::static_lazy<SingleViewExperienceLogging> *v10; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  unsigned int v12; // r10d
  const _GUID *v13; // rax
  SingleViewExperienceLogging *v14; // rax
  const _TlgProvider_t *v15; // r10
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A1h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+40h] [rbp-91h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+C0h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+E0h] [rbp+Fh] BYREF
  unsigned int v20; // [rsp+148h] [rbp+77h] BYREF

  v20 = startingViewState;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v8,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  m_providerHandle = v9->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    _TlgData[2].Size = 8;
    _TlgData[3].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[3].Size = 4;
    _TlgData[3].Ptr = (unsigned __int64)&CurrentThreadId;
    TlgCreateWsz(&_TlgData[4], aumid);
    TlgCreateWsz(&_TlgData[5], experience);
    _TlgData[6].Reserved = 0;
    _TlgData[7].Reserved = 0;
    _TlgData[7].Ptr = (unsigned __int64)&hwnd;
    _TlgData[6].Ptr = (unsigned __int64)&v20;
    _TlgData[6].Size = v12;
    _TlgData[7].Size = 8;
    v13 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(m_providerHandle, (char *)&TlgEvent_332._TlgChannel, &this->m_pActivityData->m_Id, v13, 8u, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  if ( v20 != 2 )
  {
    v14 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
            v10,
            (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
    if ( v14->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v14->m_providerHandle, 0x400000000000uLL) )
      {
        TlgCreateWsz(&pDesc, experience);
        TlgWrite(v15, (char *)&TlgEvent_333._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 3u, &pData);
      }
    }
  }
}
