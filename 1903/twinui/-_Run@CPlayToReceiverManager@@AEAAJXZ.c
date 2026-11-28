/*
 * XREFs of ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800AA440
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x1800896F8 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___::Run @ 0x1800AA420 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___--Run.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x18006681C (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089BB8 (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??1?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180089C50 (--1-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18008B2D4 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?zInternalStart@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18008BD90 (-zInternalStart@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800AA5AC (-_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1800AA70C (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800AA7B0 (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1800AA828 (-_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180358EB8 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToReceiverManager::_Run(CPlayToReceiverManager *this, __int64 a2, bool a3)
{
  bool v4; // bl
  wil::details::static_lazy<PlayToReceiverManagerLogging> *v5; // rcx
  PlayToReceiverManagerLogging *v6; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  CPlayToReceiverManager *v8; // rcx
  unsigned int DWORD; // edi
  DWORD CurrentThreadId; // eax
  const _GUID *v12; // rax
  ULONG cData; // edx
  unsigned int dwAutoStart; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v15; // [rsp+34h] [rbp-CCh] BYREF
  int policyValue; // [rsp+38h] [rbp-C8h] BYREF
  PlayToReceiverManagerTelemetry::RunActivity activity; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+180h] [rbp+80h] BYREF
  const unsigned __int64 *v19; // [rsp+1A0h] [rbp+A0h]
  int v20; // [rsp+1A8h] [rbp+A8h]
  int v21; // [rsp+1ACh] [rbp+ACh]
  DWORD *v22; // [rsp+1B0h] [rbp+B0h]
  int v23; // [rsp+1B8h] [rbp+B8h]
  int v24; // [rsp+1BCh] [rbp+BCh]

  dwAutoStart = 0;
  v4 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "RunActivity",
    a3);
  activity.__vftable = (PlayToReceiverManagerTelemetry::RunActivity_vtbl *)PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(&activity);
  v6 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         v5,
         lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  m_providerHandle = v6->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v6->m_providerHandle, 0x200000000000uLL) )
  {
    v21 = 0;
    v19 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v20 = 8;
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    v15 = CurrentThreadId;
    v22 = &v15;
    v23 = 4;
    v12 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity);
    TlgWrite(m_providerHandle, asc_18051467A, &activity.m_pActivityData->m_Id, v12, cData, &pData);
  }
  if ( !activity.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&activity.m_callbackHolder);
  DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &dwAutoStart);
  if ( DWORD == -2147024894 )
  {
    dwAutoStart = CPlayToReceiverManager::_GetDefaultAutoValue(v8);
    DWORD = 0;
  }
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &policyValue) >= 0 )
    v4 = policyValue == 0;
  if ( dwAutoStart && !v4 && !IsOS(0x1Du) )
    CPlayToReceiverManager::_StartLauncher(this);
  CPlayToReceiverManager::_InitializeRegistryMonitor(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  PlayToReceiverManagerTelemetry::RunActivity::Stop(&activity, DWORD, dwAutoStart != 0, v4);
  activity.__vftable = (PlayToReceiverManagerTelemetry::RunActivity_vtbl *)PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return DWORD;
}
