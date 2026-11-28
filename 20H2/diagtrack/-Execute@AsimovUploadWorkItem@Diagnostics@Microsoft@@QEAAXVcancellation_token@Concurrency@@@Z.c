/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18013DF68
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18013DEFC (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18002EA4C (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003121C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055A78 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180055B88 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009FFBC (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1D6C (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1D28 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3AA0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E3B68 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x1800E82F4 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _lambda_c30787208b28924d29dff37d7036f660_::operator() @ 0x180109F9C (_lambda_c30787208b28924d29dff37d7036f660_--operator().c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18010A010 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180113A94 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x180113BFC (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x180132E08 (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180137054 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180140A58 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180143200 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180144E60 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180144E98 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180152C68 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180165948 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18017269C (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180173038 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180173650 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(
        __int64 a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState **v2; // r14
  _CONTEXT *v4; // rbx
  __int64 v5; // rcx
  char **v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  Microsoft::Diagnostics::AsimovUploadWorkItem *v11; // rcx
  char v12; // bl
  __int64 StateForEndpointType; // r15
  __int64 v14; // rsi
  char v15; // bl
  ULONGLONG v16; // rsi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v18; // rsi
  ULONGLONG v19; // r12
  bool v20; // si
  __int64 v21; // r9
  Concurrency::details::_CancellationTokenState *v22; // rcx
  char v23; // r13
  const char *v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  wil *v27; // rcx
  unsigned int v28; // eax
  unsigned int v29; // eax
  Concurrency::details::_CancellationTokenState **v30; // [rsp+20h] [rbp-2A8h]
  char v31; // [rsp+30h] [rbp-298h] BYREF
  char v32; // [rsp+31h] [rbp-297h]
  struct Microsoft::Diagnostics::Tenant *v33; // [rsp+38h] [rbp-290h] BYREF
  Concurrency::details::_CancellationTokenState *v34; // [rsp+40h] [rbp-288h] BYREF
  Concurrency::details::_CancellationTokenRegistration *v35; // [rsp+48h] [rbp-280h] BYREF
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+50h] [rbp-278h] BYREF
  char v37; // [rsp+58h] [rbp-270h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+60h] [rbp-268h] BYREF
  __int64 v39; // [rsp+68h] [rbp-260h] BYREF
  __int64 v40; // [rsp+70h] [rbp-258h]
  Concurrency::details::_CancellationTokenState **v41; // [rsp+78h] [rbp-250h]
  __int128 v42; // [rsp+80h] [rbp-248h]
  __int128 v43; // [rsp+90h] [rbp-238h]
  char v44; // [rsp+A0h] [rbp-228h]
  __m128i v45; // [rsp+B0h] [rbp-218h]
  __int128 v46; // [rsp+C0h] [rbp-208h]
  __int128 v47; // [rsp+D0h] [rbp-1F8h]
  __m128i v48; // [rsp+E0h] [rbp-1E8h] BYREF
  __int128 v49; // [rsp+F0h] [rbp-1D8h] BYREF
  __int128 v50; // [rsp+100h] [rbp-1C8h] BYREF
  _BYTE v51[16]; // [rsp+110h] [rbp-1B8h] BYREF
  char *v52[4]; // [rsp+120h] [rbp-1A8h] BYREF
  char *v53[16]; // [rsp+140h] [rbp-188h] BYREF
  char v54; // [rsp+1C1h] [rbp-107h]
  _BYTE v55[192]; // [rsp+1D0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v2 = a2;
  v40 = a1;
  v41 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v37 = 1;
  v4 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v4);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v51, 0x1B7740u, 0, v4);
    v45.m128i_i64[0] = (__int64)L"AsimovUploader";
    v45.m128i_i64[1] = 14LL;
    v48 = v45;
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
      (Microsoft::Diagnostics::PdcNetworkActivation *)v55,
      (__int64)*(&xmmword_180385B00 + 1),
      &v48);
    v39 = a1;
    Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(v2, &v35, &v39);
    *(_QWORD *)&v42 = v2;
    *((_QWORD *)&v42 + 1) = &v35;
    v43 = v42;
    v23 = 1;
    v44 = 1;
    v12 = 0;
    v32 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    while ( 1 )
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v53);
        v33 = 0LL;
        v31 = 0;
        if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
                (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
                (struct Microsoft::Diagnostics::ReadResult *)v53,
                &v33,
                (struct Microsoft::Diagnostics::NetworkCost *)&v31) )
        {
          *(_WORD *)(a1 + 40) = 0;
          std::wstring::assign((void **)(a1 + 96), word_1802EF930);
          goto LABEL_32;
        }
        Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(v5, (__int64)v52, (__int64)v33, (__int64)v53);
        v6 = v52;
        if ( v52[3] >= (char *)8 )
          v6 = (char **)v52[0];
        *(_QWORD *)&v46 = v6;
        *((char **)&v46 + 1) = v52[2];
        v49 = v46;
        v7 = (_QWORD *)(a1 + 96);
        v8 = *(_QWORD *)(a1 + 112);
        if ( *(_QWORD *)(a1 + 120) >= 8uLL )
          v7 = (_QWORD *)*v7;
        *(_QWORD *)&v47 = v7;
        *((_QWORD *)&v47 + 1) = v8;
        v50 = v47;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v50, (__int64 *)&v49) )
          break;
        if ( v12 )
        {
          v28 = wil::verify_hresult<long>(2277843718LL);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x48,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)v28,
            (int)v30);
          __debugbreak();
        }
        LOBYTE(v10) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)xmmword_180385A00 + 112LL))(
          xmmword_180385A00,
          2277843718LL,
          v10);
        Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
          v11,
          (const struct Microsoft::Diagnostics::ReadResult *)v53,
          v33);
        v12 = 1;
        v32 = 1;
        std::wstring::_Tidy_deallocate(v52);
        Microsoft::Diagnostics::ReadResult::~ReadResult(v53);
      }
      StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v9, v54);
      v14 = *(_QWORD *)(StateForEndpointType + 8);
      v15 = v31;
      v16 = v31 == 1 ? *(_QWORD *)(v14 + 152) : *(_QWORD *)(v14 + 144);
      TickCount64 = GetTickCount64();
      v18 = v16 <= TickCount64 ? 0LL : v16 - TickCount64;
      if ( v18 > (-(__int64)(*(_BYTE *)(a1 + 1) != 0) & 0xFFFFFFFFFFFB7FA8uLL) + 300000 )
        break;
      if ( v18 )
        Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v55, 0xFFFFFFFFLL);
      if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v18) )
        goto LABEL_31;
      if ( v18 )
      {
        Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v55);
      }
      else
      {
        *(_BYTE *)(a1 + 64) = 0;
        v19 = GetTickCount64();
        v20 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60
                                                                               + 1));
        v22 = *v2;
        if ( *v2 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v22 + 2);
          v23 = v44;
          v15 = v31;
        }
        v34 = v22;
        v30 = &v34;
        LOBYTE(v21) = v15;
        if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
                                a1,
                                StateForEndpointType,
                                v53,
                                v21) )
        {
          Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
            (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
            (const struct Microsoft::Diagnostics::ReadResult *)v53,
            v20,
            v33);
        }
        else if ( !*(_BYTE *)(a1 + 64) && *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 144LL) <= v19 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x81,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            v24);
          JUMPOUT(0x18013E4A8LL);
        }
        if ( GetTickCount64() - *(_QWORD *)(a1 + 56) > 0x124F80 && !*(_BYTE *)(a1 + 1) )
          break;
      }
      std::wstring::_Tidy_deallocate(v52);
      Microsoft::Diagnostics::ReadResult::~ReadResult(v53);
      v12 = v32;
    }
    *(_WORD *)(a1 + 40) = 1;
LABEL_31:
    std::wstring::_Tidy_deallocate(v52);
LABEL_32:
    Microsoft::Diagnostics::ReadResult::~ReadResult(v53);
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    if ( v23 )
      Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        *(Concurrency::details::_CancellationTokenState **)v43,
        **((struct Concurrency::details::_CancellationTokenRegistration ***)&v43 + 1));
    Concurrency::cancellation_token::_Clear(&v35);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v55);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v51,
      v25,
      v26);
    if ( v37 )
    {
      v37 = 0;
      lambda_c30787208b28924d29dff37d7036f660_::operator()(&p_CurrentThreadCycleTime);
    }
  }
  catch ( ... )
  {
    v29 = wil::ResultFromCaughtException(v27);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      146LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v29);
    *(_WORD *)(v40 + 40) = 1;
    v2 = v41;
  }
  Concurrency::cancellation_token::_Clear(v2);
}
