/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180069B64
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180054CF4 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18003A7C4 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800566D4 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x180068314 (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006878C (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068E08 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x18006A278 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18006A33C (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006A504 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x18006AA40 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18006B7FC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006C5D0 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006C9A8 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18006D574 (-ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18006D97C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18006DD78 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18006E6EC (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097CD4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C6BF0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C6CFC (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C6D38 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800C70AC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(
        __int64 a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState **v2; // r14
  char v4; // si
  _CONTEXT *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // bl
  __int64 StateForEndpointType; // r15
  __int64 v15; // rsi
  char v16; // bl
  ULONGLONG v17; // rsi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v19; // rsi
  ULONGLONG v20; // r12
  bool v21; // si
  __int64 v22; // r9
  Concurrency::details::_CancellationTokenState *v23; // rcx
  char v24; // r13
  const char *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  wil *v28; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v29; // rbx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned int v32; // eax
  unsigned int v33; // eax
  char v34; // [rsp+30h] [rbp-2A8h] BYREF
  char v35; // [rsp+31h] [rbp-2A7h]
  char v36; // [rsp+32h] [rbp-2A6h]
  struct Microsoft::Diagnostics::Tenant *v37; // [rsp+38h] [rbp-2A0h] BYREF
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+40h] [rbp-298h]
  char v39; // [rsp+48h] [rbp-290h]
  Concurrency::details::_CancellationTokenState *v40; // [rsp+50h] [rbp-288h] BYREF
  Concurrency::details::_RefCounter *v41; // [rsp+58h] [rbp-280h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+60h] [rbp-278h] BYREF
  __int64 v43; // [rsp+68h] [rbp-270h] BYREF
  __int64 v44; // [rsp+70h] [rbp-268h]
  Concurrency::details::_CancellationTokenState **v45; // [rsp+78h] [rbp-260h]
  __int128 v46; // [rsp+80h] [rbp-258h]
  __int128 v47; // [rsp+90h] [rbp-248h]
  char v48; // [rsp+A0h] [rbp-238h]
  __int128 v49; // [rsp+B0h] [rbp-228h]
  __int128 v50; // [rsp+C0h] [rbp-218h]
  __int128 v51; // [rsp+D0h] [rbp-208h]
  __int64 v52; // [rsp+E0h] [rbp-1F8h]
  __int128 v53; // [rsp+F0h] [rbp-1E8h]
  __int128 v54; // [rsp+100h] [rbp-1D8h] BYREF
  __int128 v55; // [rsp+110h] [rbp-1C8h] BYREF
  _BYTE v56[16]; // [rsp+120h] [rbp-1B8h] BYREF
  _QWORD v57[4]; // [rsp+130h] [rbp-1A8h] BYREF
  _BYTE v58[144]; // [rsp+150h] [rbp-188h] BYREF
  _BYTE v59[192]; // [rsp+1E0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v52 = -2LL;
  v2 = a2;
  v44 = a1;
  v45 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v4 = 1;
  v39 = 1;
  v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v5);
  try
  {
    v36 = 0;
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v56, 0x1B7740u, 0, v5);
    *(_QWORD *)&v49 = L"AsimovUploader";
    *((_QWORD *)&v49 + 1) = 14LL;
    v53 = v49;
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v59);
    v43 = a1;
    Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(v2, &v41, &v43);
    *(_QWORD *)&v46 = v2;
    *((_QWORD *)&v46 + 1) = &v41;
    v47 = v46;
    v24 = 1;
    v48 = 1;
    v13 = 0;
    v35 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    while ( 1 )
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v58);
        v37 = 0LL;
        v34 = 0;
        if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
                (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
                (struct Microsoft::Diagnostics::ReadResult *)v58,
                &v37,
                (struct Microsoft::Diagnostics::NetworkCost *)&v34) )
        {
          *(_WORD *)(a1 + 40) = 0;
          std::wstring::assign((char *)(a1 + 96), &pwsz, 0LL);
          Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v58);
          goto LABEL_32;
        }
        Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(v6, v57, v37, v58);
        v7 = v57;
        if ( v57[3] >= 8uLL )
          v7 = (_QWORD *)v57[0];
        *(_QWORD *)&v50 = v7;
        *((_QWORD *)&v50 + 1) = v57[2];
        v54 = v50;
        v8 = a1 + 96;
        if ( *(_QWORD *)(a1 + 120) >= 8uLL )
          v8 = *(_QWORD *)(a1 + 96);
        v9 = *(_QWORD *)(a1 + 112);
        *(_QWORD *)&v51 = v8;
        *((_QWORD *)&v51 + 1) = v9;
        v55 = v51;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v55, (__int64)&v54) )
          break;
        if ( v13 )
        {
          v32 = wil::verify_hresult<long>(0x87C52306);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            71LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)v32);
          __debugbreak();
        }
        LOBYTE(v12) = 1;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)qword_180386388 + 112LL))(
          qword_180386388,
          2277843718LL,
          v12);
        v13 = 1;
        v35 = 1;
        std::wstring::_Tidy_deallocate((__int64)v57);
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v58);
      }
      LOBYTE(v10) = v58[129];
      StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v11, v10);
      v15 = *(_QWORD *)(StateForEndpointType + 8);
      v16 = v34;
      v17 = v34 == 1 ? *(_QWORD *)(v15 + 152) : *(_QWORD *)(v15 + 144);
      TickCount64 = GetTickCount64();
      v19 = v17 <= TickCount64 ? 0LL : v17 - TickCount64;
      if ( v19 > (-(__int64)(*(_BYTE *)(a1 + 1) != 0) & 0xFFFFFFFFFFFB7FA8uLL) + 300000 )
        break;
      if ( v19 )
        Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v59, 0xFFFFFFFFLL);
      if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v19) )
        goto LABEL_31;
      if ( v19 )
      {
        Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v59);
      }
      else
      {
        *(_BYTE *)(a1 + 64) = 0;
        v20 = GetTickCount64();
        v21 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803863F0);
        v23 = *v2;
        if ( *v2 )
        {
          _InterlockedAdd((volatile signed __int32 *)v23 + 2, 1u);
          v24 = v48;
          v16 = v34;
        }
        v40 = v23;
        LOBYTE(v22) = v16;
        if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
                                a1,
                                StateForEndpointType,
                                v58,
                                v22,
                                &v40,
                                v37) )
        {
          Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
            (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
            (const struct Microsoft::Diagnostics::ReadResult *)v58,
            v21,
            v37);
        }
        else if ( !*(_BYTE *)(a1 + 64) && *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 144LL) <= v20 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            128LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            v25);
          JUMPOUT(0x18006A0D3LL);
        }
        if ( GetTickCount64() - *(_QWORD *)(a1 + 56) > 0x124F80 && !*(_BYTE *)(a1 + 1) )
          break;
      }
      std::wstring::_Tidy_deallocate((__int64)v57);
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v58);
      v13 = v35;
      v4 = v39;
    }
    *(_WORD *)(a1 + 40) = 1;
LABEL_31:
    std::wstring::_Tidy_deallocate((__int64)v57);
    Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v58);
    v4 = v39;
LABEL_32:
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    if ( v24 )
      Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        *(Concurrency::details::_CancellationTokenState **)v47,
        **((struct Concurrency::details::_CancellationTokenRegistration ***)&v47 + 1));
    Concurrency::cancellation_token::_Clear(&v41);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v59);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v56,
      v26,
      v27);
    if ( v4 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0 + 1, 0LL, 0LL) )
    {
      v29 = *(&xmmword_1803863F0 + 1);
      v30 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v31 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(*p_CurrentThreadCycleTime, v30);
      Microsoft::Diagnostics::UsageAnalyzer::ReportUploadTct(v29, v31);
    }
  }
  catch ( ... )
  {
    v33 = wil::ResultFromCaughtException(v28);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      145LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v33);
    *(_WORD *)(v44 + 40) = 1;
    v2 = v45;
  }
  Concurrency::cancellation_token::_Clear(v2);
}
