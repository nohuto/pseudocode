/*
 * XREFs of ?StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x18000DBB0
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000D6D4 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007D9E4 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::Hide::StartActivity(
        SingleViewExperienceTelemetry::Hide *this,
        const wchar_t *aumid,
        const wchar_t *experience,
        unsigned int startingViewState,
        void *hwnd)
{
  wil::details::static_lazy<SingleViewExperienceLogging> *v8; // rcx
  SingleViewExperienceLogging *v9; // rax
  wil::details::static_lazy<SingleViewExperienceLogging> *v10; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  SingleViewExperienceLogging *v12; // rax
  const _TlgProvider_t *v13; // r10
  unsigned int v14; // r10d
  const _GUID *v15; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-91h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+40h] [rbp-81h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+B0h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+D0h] [rbp+Fh] BYREF
  unsigned int v20; // [rsp+138h] [rbp+77h] BYREF

  v20 = startingViewState;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v8,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  m_providerHandle = v9->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    TlgCreateWsz(&_TlgData[3], aumid);
    TlgCreateWsz(&_TlgData[4], experience);
    _TlgData[5].Reserved = 0;
    _TlgData[6].Reserved = 0;
    _TlgData[6].Ptr = (unsigned __int64)&hwnd;
    _TlgData[5].Ptr = (unsigned __int64)&v20;
    _TlgData[5].Size = v14;
    _TlgData[6].Size = 8;
    v15 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      &`SingleViewExperienceTelemetry::Hide::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v15,
      7u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  if ( v20 != 1 )
  {
    v12 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
            v10,
            (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
    if ( v12->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v12->m_providerHandle, 0x400000000000uLL) )
      {
        TlgCreateWsz(&pDesc, experience);
        TlgWrite(
          v13,
          &`SingleViewExperienceTelemetry::Hide::StartActivity'::`16'::_TlgEvent._TlgChannel,
          &this->m_pActivityData->m_Id,
          0LL,
          3u,
          &pData);
      }
    }
  }
}
