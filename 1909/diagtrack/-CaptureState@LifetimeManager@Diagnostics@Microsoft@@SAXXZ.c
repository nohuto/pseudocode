/*
 * XREFs of ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18007F6AC
 * Callers:
 *     ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x180042E60 (-DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800436F8 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x18005AF98 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180081FD0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8E68 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void Microsoft::Diagnostics::LifetimeManager::CaptureState(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  HANDLE CurrentProcess; // rax
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  const GUID *v24; // r9
  const GUID *v25; // r9
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const struct _TlgProvider_t *v28; // rcx
  const GUID *v29; // r8
  const struct _TlgProvider_t *v30; // rcx
  const GUID *v31; // r8
  const struct _TlgProvider_t *v32; // rcx
  const GUID *v33; // r8
  const struct _TlgProvider_t *v34; // rcx
  const GUID *v35; // r8
  const struct _TlgProvider_t *v36; // rcx
  const GUID *v37; // r8
  const struct _TlgProvider_t *v38; // rcx
  const GUID *v39; // r8
  const struct _TlgProvider_t *v40; // rcx
  const GUID *v41; // r8
  int v42; // eax
  int v43; // [rsp+34h] [rbp-2A4h] BYREF
  __int128 v44; // [rsp+40h] [rbp-298h] BYREF
  __int64 v45; // [rsp+50h] [rbp-288h] BYREF
  std::_Ref_count_base *v46; // [rsp+58h] [rbp-280h]
  _Mtx_t v47; // [rsp+60h] [rbp-278h] BYREF
  char v48; // [rsp+68h] [rbp-270h]
  __int64 v49; // [rsp+70h] [rbp-268h]
  _QWORD v50[8]; // [rsp+78h] [rbp-260h] BYREF
  _BYTE v51[32]; // [rsp+B8h] [rbp-220h] BYREF
  int *v52; // [rsp+D8h] [rbp-200h]
  __int64 v53; // [rsp+E0h] [rbp-1F8h]
  _BYTE pData[32]; // [rsp+E8h] [rbp-1F0h] BYREF
  _BYTE v55[32]; // [rsp+108h] [rbp-1D0h] BYREF
  _BYTE v56[32]; // [rsp+128h] [rbp-1B0h] BYREF
  _BYTE v57[32]; // [rsp+148h] [rbp-190h] BYREF
  _BYTE v58[32]; // [rsp+168h] [rbp-170h] BYREF
  _BYTE v59[32]; // [rsp+188h] [rbp-150h] BYREF
  _BYTE v60[32]; // [rsp+1A8h] [rbp-130h] BYREF
  _BYTE v61[32]; // [rsp+1C8h] [rbp-110h] BYREF
  _BYTE v62[32]; // [rsp+1E8h] [rbp-F0h] BYREF
  _BYTE v63[32]; // [rsp+208h] [rbp-D0h] BYREF
  _BYTE v64[32]; // [rsp+228h] [rbp-B0h] BYREF
  _BYTE v65[32]; // [rsp+248h] [rbp-90h] BYREF
  _BYTE v66[32]; // [rsp+268h] [rbp-70h] BYREF
  _BYTE v67[32]; // [rsp+288h] [rbp-50h] BYREF
  _BYTE v68[32]; // [rsp+2A8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v49 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite(v0, &unk_1802DA82B, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v43 = dword_180386498;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
  {
    v52 = &v43;
    v53 = 4LL;
    TlgWrite(v3, &unk_1802DA87F, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v51);
  }
  try
  {
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1341LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v47,
      (struct _Mtx_internal_imp_t *)&unk_1803864F0);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386340, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::SettingsManager *))(*(_QWORD *)xmmword_180386340 + 8LL))(xmmword_180386340);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v6, &unk_1802DA84C, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v55);
    }
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1362LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180386358, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)qword_180386358 + 1) + 8LL))((char *)qword_180386358 + 8);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v9, &unk_1802DA7F8, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v56);
    }
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1376LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863A0, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceManager *))(*(_QWORD *)xmmword_1803863A0 + 8LL))(xmmword_1803863A0);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v12, &unk_1802DA7C8, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)v57);
    }
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1390LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0 + 1, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)*(&xmmword_1803863F0 + 1) + 20) + 8LL))((char *)*(&xmmword_1803863F0 + 1) + 160);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v15, &unk_1802DA74F, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)v58);
    }
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1404LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    Microsoft::Diagnostics::BlackBox::DoCaptureState((Microsoft::Diagnostics::BlackBox *)&xmmword_180385D80);
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1408LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite(v18, &unk_1802DA724, v19, v20, 2u, (EVENT_DATA_DESCRIPTOR *)v59);
    CurrentProcess = GetCurrentProcess();
    if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess)
      && hProvider > 3u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v22, &unk_1802DA780, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)v60);
    }
    v50[0] = off_18029A350;
    v50[7] = v50;
    v44 = *(_OWORD *)&off_180296D08;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey((const void **)&v44, (__int64)v50);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite(v26, &unk_1802DA6F9, v27, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v61);
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1449LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    if ( _InterlockedCompareExchange64(&qword_180386368, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::TriggerListener::GetConsumer(qword_180386368, &v45, 1LL);
      if ( v45 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v45 + 16) + 8LL))(v45 + 16);
      }
      else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      {
        TlgWrite(v28, &unk_1802DA6CA, v29, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v62);
      }
      if ( v46 )
        std::_Ref_count_base::_Decref(v46);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v30, &unk_1802DA697, v31, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v63);
    }
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1475LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386430 + 1, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)*(&xmmword_180386430 + 1) + 2) + 8LL))((char *)*(&xmmword_180386430
                                                                                                  + 1) + 16);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v32, &unk_1802DA663, v33, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v64);
    }
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1489LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386460, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180386460 + 8LL))(xmmword_180386460);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000uLL) )
    {
      TlgWrite(v34, &unk_1802DA62A, v35, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v65);
    }
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1503LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386410, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::UserManager *))(*(_QWORD *)xmmword_180386410 + 8LL))(xmmword_180386410);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v36, &unk_1802DA5FB, v37, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v66);
    }
    if ( BYTE3(qword_1803864AE) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1517LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180386480 + 1, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180386480 + 1) + 8LL))(*((_QWORD *)&xmmword_180386480 + 1));
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v38, &unk_1802DA5C0, v39, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v67);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite(v40, &unk_1802DA59F, v41, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v68);
    if ( v48 )
    {
      v42 = _Mtx_unlock(v47);
      if ( v42 )
        std::_Throw_C_error(v42);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x601,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)v25);
  }
}
