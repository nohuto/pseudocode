/*
 * XREFs of ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x18002DAD0
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002D990 (-SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x18002DC6C (--1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18002DD5C (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067E04 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?zInternalStart@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180067EA0 (-zInternalStart@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x180067F0C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087E1C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MonitorCouldNotRegister@AEAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXAEAK$$QEA_N@Z @ 0x180360DF0 (--$MonitorCouldNotRegister@AEAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXAE.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall QuietHoursService::SubscribeToAllMonitors(QuietHoursService *this, __int64 a2, bool a3)
{
  wil::details::static_lazy<QuietHoursServiceTraceProvider> *v4; // rcx
  QuietHoursServiceTraceProvider *v5; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  HRESULT v7; // eax
  HRESULT v8; // edx
  unsigned int v9; // ebx
  unsigned int v10; // esi
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v12; // eax
  HRESULT v13; // eax
  HRESULT v14; // eax
  const _GUID *v16; // rax
  unsigned int cData; // edx
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> fConnected; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+4Ch] [rbp-BCh] BYREF
  QuietHoursServiceTraceProvider::SubscribeToAllMonitors activity; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+198h] [rbp+90h] BYREF
  const unsigned __int64 *v25; // [rsp+1B8h] [rbp+B0h]
  int v26; // [rsp+1C0h] [rbp+B8h]
  int v27; // [rsp+1C4h] [rbp+BCh]
  char *v28; // [rsp+1C8h] [rbp+C0h]
  int v29; // [rsp+1D0h] [rbp+C8h]
  int v30; // [rsp+1D4h] [rbp+CCh]
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  activity.__vftable = (QuietHoursServiceTraceProvider::SubscribeToAllMonitors_vtbl *)-2LL;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "SubscribeToAllMonitors",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)QuietHoursServiceTraceProvider::SubscribeToAllMonitors::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  v5 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         v4,
         lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  m_providerHandle = v5->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v5->m_providerHandle, 0x200000000000uLL) )
  {
    v25 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v26 = 8;
    v27 = 0;
    HIDWORD(spMonitor.ptr_) = GetCurrentThreadId();
    v28 = (char *)&spMonitor.ptr_ + 4;
    v29 = 4;
    v30 = 0;
    v16 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
    TlgWrite(
      m_providerHandle,
      &unk_1805162D9,
      (const _GUID *)(*(_QWORD *)&activity.m_activityData.m_State + 8LL),
      v16,
      cData,
      &pData);
  }
  if ( !LODWORD(activity.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)&activity.m_callbackHolder.m_pCallback);
  v7 = this->_spMonitorManager.ptr_->GetCount(this->_spMonitorManager.ptr_, &v22);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBCu,
      "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v7);
  }
  else
  {
    v10 = 0;
    if ( v22 )
    {
      while ( 1 )
      {
        fConnected.ptr_ = 0LL;
        ptr = this->_spMonitorManager.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&fConnected);
        v12 = ptr->GetAt(ptr, v10, (IImmersiveMonitor **)&fConnected);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xC1u,
            "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
            v12);
        v13 = ((__int64 (__fastcall *)(ICallingProcessInfo *, int *))fConnected.ptr_->__vftable[1].Release)(
                fConnected.ptr_,
                &v21);
        if ( v13 < 0 )
          break;
        if ( !v21 )
          goto LABEL_19;
        v14 = QuietHoursService::SubscribeToMonitorEvents(this, (IImmersiveMonitor *)fConnected.ptr_);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xC9u,
            "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
            v14);
LABEL_12:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&fConnected);
        if ( ++v10 >= v22 )
          goto LABEL_13;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xC7u,
        "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        v13);
LABEL_19:
      HIDWORD(spMonitor.ptr_) = 0;
      v18 = ((__int64 (__fastcall *)(ICallingProcessInfo *, char *))fConnected.ptr_->OpenCallerProcessHandle)(
              fConnected.ptr_,
              (char *)&spMonitor.ptr_ + 4);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xCEu,
          "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          v18);
      LOBYTE(spMonitor.ptr_) = v21 != 0;
      QuietHoursServiceTraceProvider::SubscribeToAllMonitors::MonitorCouldNotRegister<unsigned long &,bool>(
        (QuietHoursServiceTraceProvider::SubscribeToAllMonitors *)&activity.m_callbackHolder,
        (unsigned int *)&spMonitor.ptr_ + 1,
        (bool *)&spMonitor);
      goto LABEL_12;
    }
LABEL_13:
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v8);
    v9 = 0;
  }
  QuietHoursServiceTraceProvider::SubscribeToAllMonitors::~SubscribeToAllMonitors((QuietHoursServiceTraceProvider::SubscribeToAllMonitors *)&activity.m_callbackHolder);
  return v9;
}
