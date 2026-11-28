/*
 * XREFs of ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_GENERAL_DIAGNOSTICS_STATS@@@Z @ 0x1800D306C
 * Callers:
 *     UtcEventTranscriptApi_FetchDiagnosticsStats @ 0x1801DC0A0 (UtcEventTranscriptApi_FetchDiagnosticsStats.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D84C8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D89E4 (-GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@_WU-$char_tr.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801F68C4 (TelEvaluateActiveSettingAuthority.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUGeneralEtmStats@123@@Z @ 0x180216FEC (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18021FC7C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchDiagnosticsStats(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagUTC_GENERAL_DIAGNOSTICS_STATS *a2)
{
  int active; // edi
  __int64 v4; // rdx
  __int64 v6; // rcx
  int TranscriptApiSidFilter; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // r9d
  __int64 *v12; // rax
  int v13; // [rsp+48h] [rbp-29h] BYREF
  _DWORD v14[3]; // [rsp+4Ch] [rbp-25h] BYREF
  int v15[4]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v16; // [rsp+68h] [rbp-9h]
  __int64 v17; // [rsp+70h] [rbp-1h]
  __int64 v18; // [rsp+78h] [rbp+7h]
  __int64 v19; // [rsp+80h] [rbp+Fh]
  _WORD v20[8]; // [rsp+88h] [rbp+17h] BYREF
  __int64 v21; // [rsp+98h] [rbp+27h]
  __int64 v22; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v19 = -2LL;
  *(_OWORD *)v15 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  active = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, v15);
  if ( active >= 0 )
  {
    if ( !a2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v13 = 1;
    v14[0] = 0;
    active = TelEvaluateActiveSettingAuthority(&v13, v14);
    if ( active < 0 )
    {
      v4 = 3988LL;
      goto LABEL_3;
    }
    *(_DWORD *)a2 = v13;
    v21 = 0LL;
    v22 = 7LL;
    v20[0] = 0;
    TranscriptApiSidFilter = Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(v6, v20);
    active = TranscriptApiSidFilter;
    if ( TranscriptApiSidFilter >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      active = Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats((int)xmmword_1803812F0);
      v12 = &qword_1803821F0;
      if ( (unsigned __int64)qword_180382208 >= 8 )
        v12 = (__int64 *)qword_1803821F0;
      *(_QWORD *)v15 = v12;
      *(_QWORD *)&v15[2] = qword_180382200;
      LOBYTE(v11) = v21 != 0;
      Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v10, active, 7, v11, (__int64)v15, 0, 0);
      if ( active >= 0 )
      {
        *((_QWORD *)a2 + 1) = v16;
        *((_QWORD *)a2 + 3) = v18;
        *((_QWORD *)a2 + 2) = v17;
        active = 0;
        goto LABEL_16;
      }
      v8 = (unsigned int)active;
      v9 = 4000LL;
    }
    else
    {
      v8 = (unsigned int)TranscriptApiSidFilter;
      v9 = 3993LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
LABEL_16:
    std::wstring::_Tidy_deallocate((__int64)v20);
    return (unsigned int)active;
  }
  v4 = 3981LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)active);
  return (unsigned int)active;
}
