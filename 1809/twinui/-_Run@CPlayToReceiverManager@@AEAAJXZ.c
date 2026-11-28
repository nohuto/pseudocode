/*
 * XREFs of ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008CE04
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cb57829a375a6b4e9250fedef342244___::Run @ 0x1800AC310 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2cb57829a375a6b4e9250fedef342244___--Run.c)
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800AC454 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004B968 (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ??1?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18004BA14 (--1-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004D334 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x18004D668 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     ?zInternalStart@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004D724 (-zInternalStart@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x18008CF64 (-_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x18008D0C4 (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x18008D13C (-_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x18009BC28 (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180338288 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToReceiverManager::_Run(CPlayToReceiverManager *this)
{
  bool v2; // bl
  __int64 v3; // rcx
  _QWORD *v4; // rax
  const struct _TlgProvider_t *v5; // rdi
  CPlayToReceiverManager *v6; // rcx
  unsigned __int32 DWORD; // edi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  unsigned int DefaultAutoValue; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  void **v14; // [rsp+40h] [rbp-C0h] BYREF
  char v15[24]; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  char pData[32]; // [rsp+180h] [rbp+80h] BYREF
  DWORD *v19; // [rsp+1A0h] [rbp+A0h]
  int v20; // [rsp+1A8h] [rbp+A8h]
  int v21; // [rsp+1ACh] [rbp+ACh]

  DefaultAutoValue = 0;
  v2 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v14,
    (__int64)"RunActivity");
  v14 = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v14);
  v4 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         v3,
         (void (__cdecl *)())lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  v5 = (const struct _TlgProvider_t *)v4[1];
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn((TraceLoggingHProvider)v4[1], 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v21 = 0;
    v12 = CurrentThreadId;
    v19 = &v12;
    v20 = 4;
    v10 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v14);
    TlgWrite(v5, &unk_1804F2CDC, (LPCGUID)(v17 + 8), v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v16 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\PlayToReceiver",
            (const WCHAR *)L"AutoEnabled",
            &DefaultAutoValue);
  if ( DWORD == -2147024894 )
  {
    DefaultAutoValue = CPlayToReceiverManager::_GetDefaultAutoValue(v6);
    DWORD = 0;
  }
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &v13) >= 0 )
    v2 = v13 == 0;
  if ( DefaultAutoValue && !v2 && !IsOS(0x1Du) )
    CPlayToReceiverManager::_StartLauncher(this);
  CPlayToReceiverManager::_InitializeRegistryMonitor(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  PlayToReceiverManagerTelemetry::RunActivity::Stop(
    (PlayToReceiverManagerTelemetry::RunActivity *)&v14,
    DWORD,
    DefaultAutoValue != 0,
    v2);
  v14 = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)&v14);
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&v14);
  return DWORD;
}
