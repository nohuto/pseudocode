/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18005FCDC
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18004ACD4 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18004C6A0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x18005E4D4 (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E94C (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EFB8 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800603D4 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x180060494 (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x180060A80 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18006183C (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180062644 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180062A08 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800635EC (-ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800639F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180063E00 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800647CC (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CCF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BF6E0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BF7EC (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800BF828 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800BFB9C (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(
        __int64 a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState **v2; // r14
  char v4; // si
  _CONTEXT *v5; // rbx
  char v6; // r13
  char v7; // bl
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 StateForEndpointType; // r15
  __int64 v16; // rsi
  char v17; // bl
  ULONGLONG v18; // rsi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v20; // rsi
  ULONGLONG v21; // r12
  bool v22; // si
  __int64 v23; // r9
  Concurrency::details::_CancellationTokenState *v24; // rcx
  const char *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  Microsoft::Diagnostics::UsageAnalyzer *v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  char v31; // [rsp+30h] [rbp-2A8h] BYREF
  char v32; // [rsp+31h] [rbp-2A7h]
  char v33; // [rsp+32h] [rbp-2A6h]
  struct Microsoft::Diagnostics::Tenant *v34; // [rsp+38h] [rbp-2A0h] BYREF
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+40h] [rbp-298h]
  char v36; // [rsp+48h] [rbp-290h]
  Concurrency::details::_CancellationTokenState *v37; // [rsp+50h] [rbp-288h] BYREF
  Concurrency::details::_RefCounter *v38; // [rsp+58h] [rbp-280h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+60h] [rbp-278h] BYREF
  _QWORD v40[2]; // [rsp+68h] [rbp-270h] BYREF
  Concurrency::details::_CancellationTokenState **v41; // [rsp+78h] [rbp-260h]
  __int128 v42; // [rsp+80h] [rbp-258h]
  __int128 v43; // [rsp+90h] [rbp-248h]
  char v44; // [rsp+A0h] [rbp-238h]
  __int128 v45; // [rsp+B0h] [rbp-228h]
  __int128 v46; // [rsp+C0h] [rbp-218h]
  __int128 v47; // [rsp+D0h] [rbp-208h]
  __int64 v48; // [rsp+E0h] [rbp-1F8h]
  __int128 v49; // [rsp+F0h] [rbp-1E8h]
  __int128 v50; // [rsp+100h] [rbp-1D8h] BYREF
  __int128 v51; // [rsp+110h] [rbp-1C8h] BYREF
  _BYTE v52[16]; // [rsp+120h] [rbp-1B8h] BYREF
  _QWORD v53[4]; // [rsp+130h] [rbp-1A8h] BYREF
  _BYTE v54[144]; // [rsp+150h] [rbp-188h] BYREF
  _BYTE v55[192]; // [rsp+1E0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v48 = -2LL;
  v2 = a2;
  v40[1] = a1;
  v41 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v4 = 1;
  v36 = 1;
  v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v5);
  v33 = 0;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v52, 0x1B7740u, 0, v5);
  *(_QWORD *)&v45 = L"AsimovUploader";
  *((_QWORD *)&v45 + 1) = 14LL;
  v49 = v45;
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v55);
  v40[0] = a1;
  Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(v2, &v38, v40);
  *(_QWORD *)&v42 = v2;
  *((_QWORD *)&v42 + 1) = &v38;
  v43 = v42;
  v6 = 1;
  v44 = 1;
  v7 = 0;
  v32 = 0;
  Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
  while ( 1 )
  {
    while ( 1 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v54);
      v34 = 0LL;
      v31 = 0;
      if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
              (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
              (struct Microsoft::Diagnostics::ReadResult *)v54,
              &v34,
              (struct Microsoft::Diagnostics::NetworkCost *)&v31) )
      {
        *(_WORD *)(a1 + 40) = 0;
        std::wstring::assign((char *)(a1 + 88), &pwsz, 0LL);
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v54);
        goto LABEL_33;
      }
      Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(v8, v53, v34, v54);
      v9 = v53;
      if ( v53[3] >= 8uLL )
        v9 = (_QWORD *)v53[0];
      *(_QWORD *)&v46 = v9;
      *((_QWORD *)&v46 + 1) = v53[2];
      v50 = v46;
      v10 = a1 + 88;
      if ( *(_QWORD *)(a1 + 112) >= 8uLL )
        v10 = *(_QWORD *)(a1 + 88);
      v11 = *(_QWORD *)(a1 + 104);
      *(_QWORD *)&v47 = v10;
      *((_QWORD *)&v47 + 1) = v11;
      v51 = v47;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v51, (__int64)&v50) )
        break;
      if ( v7 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          71LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          (const char *)0x87C52306LL);
        __debugbreak();
      }
      LOBYTE(v14) = 1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)qword_180381278 + 112LL))(
        qword_180381278,
        2277843718LL,
        v14);
      v7 = 1;
      v32 = 1;
      std::wstring::_Tidy_deallocate((__int64)v53);
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v54);
    }
    LOBYTE(v12) = v54[129];
    StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v13, v12);
    v16 = *(_QWORD *)(StateForEndpointType + 8);
    v17 = v31;
    v18 = v31 == 1 ? *(_QWORD *)(v16 + 152) : *(_QWORD *)(v16 + 144);
    TickCount64 = GetTickCount64();
    v20 = v18 <= TickCount64 ? 0LL : v18 - TickCount64;
    if ( v20 > (-(__int64)(*(_BYTE *)(a1 + 1) != 0) & 0xFFFFFFFFFFFB7FA8uLL) + 300000 )
      break;
    if ( v20 )
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v55, 0xFFFFFFFFLL);
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v20) )
      goto LABEL_32;
    if ( v20 )
    {
      Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v55);
    }
    else
    {
      v21 = GetTickCount64();
      v22 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803812E0);
      v24 = *v2;
      if ( *v2 )
      {
        _InterlockedAdd((volatile signed __int32 *)v24 + 2, 1u);
        v6 = v44;
        v17 = v31;
      }
      v37 = v24;
      LOBYTE(v23) = v17;
      if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
                              a1,
                              StateForEndpointType,
                              v54,
                              v23,
                              &v37,
                              v34) )
      {
        Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
          (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
          (const struct Microsoft::Diagnostics::ReadResult *)v54,
          v22,
          v34);
      }
      else if ( *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 144LL) <= v21 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          125LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v25);
        v2 = v41;
        goto LABEL_41;
      }
      if ( GetTickCount64() - *(_QWORD *)(a1 + 56) > 0x124F80 && !*(_BYTE *)(a1 + 1) )
        break;
    }
    std::wstring::_Tidy_deallocate((__int64)v53);
    Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v54);
    v7 = v32;
    v4 = v36;
  }
  *(_WORD *)(a1 + 40) = 1;
LABEL_32:
  std::wstring::_Tidy_deallocate((__int64)v53);
  Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v54);
  v4 = v36;
LABEL_33:
  Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
  if ( v6 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *(Concurrency::details::_CancellationTokenState **)v43,
      **((struct Concurrency::details::_CancellationTokenRegistration ***)&v43 + 1));
  Concurrency::cancellation_token::_Clear(&v38);
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v55);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v52,
    v26,
    v27);
  if ( v4 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0 + 1, 0LL, 0LL) )
  {
    v28 = *(&xmmword_1803812E0 + 1);
    v29 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v30 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(*p_CurrentThreadCycleTime, v29);
    Microsoft::Diagnostics::UsageAnalyzer::ReportUploadTct(v28, v30);
  }
LABEL_41:
  Concurrency::cancellation_token::_Clear(v2);
}
