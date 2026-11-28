/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800FA360
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180003820 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180003D8C (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180042D70 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004E874 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180051D80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x1800A5D64 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x1800A5DA4 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Utry_to_lock_t@1@@Z @ 0x1800FA898 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Utry_to_lock_t@1@@Z.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800FA9AC (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800FAF7C (-HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x18016F010 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x18016F434 (-SignalDiagTrackShutdown@@YAJXZ.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172D98 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180175600 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x18018AA9C (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SvcCtrlHandler(int a1, __int64 a2, const struct _SERVICE_TIMECHANGE_INFO *a3, __int64 a4)
{
  bool v5; // r14
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  bool v14; // bl
  unsigned int v15; // r14d
  unsigned __int64 QuadPart; // rsi
  _BYTE *v17; // rcx
  __int64 v18; // rcx
  __int128 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  int *v22; // rax
  int v23; // r9d
  bool IsTestHookEnabled; // al
  char v25; // dl
  unsigned int HighPart; // ebx
  __int64 v27; // rdx
  std::_Mutex_base *v28; // rbx
  __int64 v29; // r8
  __int64 v30; // r9
  LARGE_INTEGER liOldTime; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER liNewTime; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::Tenant *v33; // [rsp+60h] [rbp-A8h] BYREF
  const struct _SERVICE_TIMECHANGE_INFO *v34; // [rsp+68h] [rbp-A0h] BYREF
  LARGE_INTEGER v35; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER v36; // [rsp+78h] [rbp-90h] BYREF
  std::_Mutex_base *v37; // [rsp+80h] [rbp-88h] BYREF
  char v38; // [rsp+88h] [rbp-80h]
  _BYTE v39[16]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v40[24]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v41; // [rsp+B8h] [rbp-50h]
  wchar_t *v42; // [rsp+C8h] [rbp-40h]
  __int64 v43; // [rsp+D0h] [rbp-38h]
  __int128 v44; // [rsp+D8h] [rbp-30h]
  __int128 v45; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v46; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v47; // [rsp+108h] [rbp+0h] BYREF
  __int128 v48; // [rsp+118h] [rbp+10h] BYREF
  __int128 v49; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v50[952]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v51; // [rsp+4F0h] [rbp+3E8h]
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  v5 = 1;
  v6 = a1 - 1;
  if ( !v6 )
    goto LABEL_41;
  v7 = v6 - 3;
  if ( !v7 )
  {
    ReportSvcStatus(g_SvcStatus.dwCurrentState, 0, 0);
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_40:
    HIBYTE(dword_180382AD6) = 1;
LABEL_41:
    *(_QWORD *)&v44 = L"StopIsShutdown";
    *((_QWORD *)&v44 + 1) = 14LL;
    v49 = v44;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v49);
    v25 = HIBYTE(dword_180382AD6);
    if ( IsTestHookEnabled )
      v25 = 1;
    HIBYTE(dword_180382AD6) = v25;
    ReportSvcStatus(3u, 0, 0);
    SignalDiagTrackShutdown();
    return 0LL;
  }
  v9 = v8 - 8;
  if ( !v9 )
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x200000400LL) )
    {
      v34 = a3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
        (int)&CallbackContext,
        (int)&unk_18031EEFF,
        v29,
        v30,
        (__int64 *)&v34);
    }
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    HighPart = a3->liNewTime.HighPart;
    v27 = (unsigned int)(a2 - 1);
    if ( !(_DWORD)v27 )
      goto LABEL_56;
    v27 = (unsigned int)(v27 - 1);
    if ( !(_DWORD)v27 )
      goto LABEL_55;
    v27 = (unsigned int)(v27 - 1);
    if ( !(_DWORD)v27 )
      goto LABEL_56;
    v27 = (unsigned int)(v27 - 1);
    if ( (_DWORD)v27 && (v27 = (unsigned int)(v27 - 3), (_DWORD)v27) )
    {
      if ( (_DWORD)v27 != 1 )
        return 0LL;
    }
    else
    {
LABEL_55:
      v5 = 0;
    }
LABEL_56:
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(&v37, v27, a3, a4);
    if ( v38 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A30 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(*(&xmmword_180382A30 + 1), HighPart, v5);
    if ( v38 )
    {
      v28 = v37;
      std::_Mutex_base::lock(v37);
      *((_DWORD *)v28 + 38) = 0;
      std::_Mutex_base::unlock(v28);
      std::condition_variable::notify_one((std::_Mutex_base *)((char *)v28 + 80));
    }
    return 0LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
    {
      liOldTime.LowPart = 15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_18031F09A,
        v20,
        v21,
        (__int64)&liOldTime);
    }
    if ( (unsigned __int16)(dword_180382AD6 - 3) > 1u
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A40, 0LL, 0LL) )
    {
      v33 = 0LL;
      v45 = *(_OWORD *)&off_1802D8C48;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180382A40, &v45, &v33) < 0 )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_18031F01D);
      }
      else if ( (unsigned __int8)Microsoft::Diagnostics::Tenant::IsEnabled(v33) )
      {
        *(_QWORD *)&v41 = L"ServiceMain_DevHealthMonEvent";
        *((_QWORD *)&v41 + 1) = 29LL;
        v46 = v41;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v50,
          (__int64)&v46,
          0x1000000LL,
          0x800000000000LL,
          0,
          2,
          0);
        v51 = s_DevHealthMonGroupId;
        v47 = 0LL;
        v22 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                       &liNewTime,
                       &v47);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v50,
          *v22);
        if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_18031F059);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829E0 + 1, 0LL, 0LL) )
        {
          v42 = word_1802EBAA0;
          v43 = 0LL;
          v48 = (unsigned __int64)word_1802EBAA0;
          LOBYTE(v23) = 1;
          Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
            *((_DWORD *)&xmmword_1803829E0 + 2),
            0,
            0,
            v23,
            (__int64)&v48);
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v50);
      }
    }
    goto LABEL_40;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 17 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x259,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
               (const char *)0x78);
    v14 = (_DWORD)a2 == 5;
    v15 = a3->liNewTime.HighPart;
    QuadPart = a3->liOldTime.QuadPart;
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(v39, a2, a3, a4);
    if ( v39[8] )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A30 + 1, 0LL, 0LL) )
        Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(*(&xmmword_180382A30 + 1), v15, QuadPart, v14);
    }
    v17 = v39;
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x200000010LL) )
    {
      liNewTime = a3->liNewTime;
      liOldTime = a3->liOldTime;
      v35 = liNewTime;
      v36 = liOldTime;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v18,
        byte_18031EF48,
        (__int64)a3,
        a4,
        (__int64)&v36,
        (__int64)&v35);
    }
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(v40, a2, a3, a4);
    if ( v40[8] )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829A0, 0LL, 0LL) )
      {
        if ( a3 )
        {
          v19 = a3->liNewTime.QuadPart - a3->liOldTime.QuadPart;
          if ( (*((_QWORD *)&v19 + 1) ^ (unsigned __int64)v19) - *((_QWORD *)&v19 + 1) > 0x218711A000LL )
            Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(xmmword_1803829A0);
        }
      }
      if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180382A10 + 1, 0LL, 0LL)
        && _InterlockedCompareExchange64((_QWORD *)&xmmword_180382A10 + 1, 0LL, 0LL) )
      {
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180382A10
                                                                          + 1));
      }
    }
    Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      a3);
    v17 = v40;
  }
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v17);
  return 0LL;
}
