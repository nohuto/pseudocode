/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x1800C7ABC (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x180020840 (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180060540 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x1800B2BF0 (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B3200 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5DA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800B65F8 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800B6760 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800B6854 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B6884 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800B694C (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x1800B7644 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B76DC (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800B77A8 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x1800BC8BC (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800BC994 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C7640 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800C767C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800E4D3C (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x1800E55D8 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E8BAC (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800E8C20 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800E8C20.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014D690 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014F178 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180183A90 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(
        __int64 a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState **v2; // r14
  _CONTEXT *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  int v8; // esi
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 StateForEndpointType; // r15
  __int64 v18; // rsi
  char v19; // bl
  ULONGLONG v20; // rsi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v22; // rsi
  ULONGLONG v23; // r12
  bool v24; // si
  struct Microsoft::Diagnostics::Tenant *v25; // rax
  Concurrency::details::_CancellationTokenState *v26; // rcx
  char v27; // r13
  const char *v28; // r9
  char v29; // r15
  wil *v30; // rcx
  __int64 v31; // r8
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v32; // rsi
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdi
  Microsoft::Diagnostics::AsimovUploadWorkItem *v35; // rcx
  unsigned int v36; // eax
  int v37; // [rsp+20h] [rbp-278h]
  int v38; // [rsp+20h] [rbp-278h]
  char v39; // [rsp+30h] [rbp-268h] BYREF
  char v40; // [rsp+31h] [rbp-267h]
  struct Microsoft::Diagnostics::Tenant *v41; // [rsp+38h] [rbp-260h] BYREF
  Concurrency::details::_RefCounter *v42; // [rsp+40h] [rbp-258h] BYREF
  Concurrency::details::_CancellationTokenState *v43; // [rsp+48h] [rbp-250h] BYREF
  __int128 v44; // [rsp+50h] [rbp-248h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+60h] [rbp-238h] BYREF
  __int64 v46; // [rsp+68h] [rbp-230h] BYREF
  __int64 v47; // [rsp+70h] [rbp-228h]
  Concurrency::details::_CancellationTokenState **v48; // [rsp+78h] [rbp-220h]
  __int64 v49; // [rsp+80h] [rbp-218h] BYREF
  char v50; // [rsp+88h] [rbp-210h]
  char v51; // [rsp+89h] [rbp-20Fh]
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+90h] [rbp-208h]
  char v53; // [rsp+98h] [rbp-200h]
  __int128 v54; // [rsp+A0h] [rbp-1F8h]
  char v55; // [rsp+B0h] [rbp-1E8h]
  __m128i v56; // [rsp+C0h] [rbp-1D8h]
  __m128i v57; // [rsp+D0h] [rbp-1C8h] BYREF
  unsigned __int64 v58; // [rsp+E8h] [rbp-1B0h]
  _QWORD v59[2]; // [rsp+F0h] [rbp-1A8h] BYREF
  unsigned __int64 v60; // [rsp+100h] [rbp-198h]
  unsigned __int64 v61; // [rsp+108h] [rbp-190h]
  _BYTE v62[8]; // [rsp+110h] [rbp-188h] BYREF
  char *v63[4]; // [rsp+118h] [rbp-180h] BYREF
  char *v64[4]; // [rsp+138h] [rbp-160h] BYREF
  _BYTE v65[16]; // [rsp+158h] [rbp-140h] BYREF
  _BYTE v66[56]; // [rsp+168h] [rbp-130h] BYREF
  _BYTE v67[56]; // [rsp+1A0h] [rbp-F8h] BYREF
  _BYTE v68[56]; // [rsp+1D8h] [rbp-C0h] BYREF
  _BYTE v69[80]; // [rsp+210h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v2 = a2;
  v47 = a1;
  v48 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v53 = 1;
  v4 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v4);
  try
  {
    LOBYTE(v5) = 0;
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(&v49, 1800000LL, v5, v4);
    v56.m128i_i64[0] = (__int64)L"AsimovUploader";
    v56.m128i_i64[1] = 14LL;
    v57 = v56;
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
      (Microsoft::Diagnostics::PdcNetworkActivation *)v67,
      (__int64)*(&xmmword_180380920 + 1),
      &v57);
    v46 = a1;
    Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(v2, &v42, &v46);
    *(_QWORD *)&v44 = v2;
    *((_QWORD *)&v44 + 1) = &v42;
    v54 = v44;
    v27 = 1;
    v55 = 1;
    v29 = 0;
    v40 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    while ( 1 )
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v62);
        v41 = 0LL;
        v39 = 0;
        if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
                (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
                (struct Microsoft::Diagnostics::ReadResult *)v62,
                &v41,
                (struct Microsoft::Diagnostics::NetworkCost *)&v39) )
        {
          *(_WORD *)(a1 + 40) = 0;
          std::wstring::assign((void **)(a1 + 88), word_1802E8084);
          goto LABEL_45;
        }
        Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(v6, (__int64)v59, (__int64)v41, (__int64)v62);
        v7 = v59;
        if ( v61 >= 8 )
          v7 = (_QWORD *)v59[0];
        v8 = v60;
        v58 = v60;
        v9 = (_QWORD *)(a1 + 88);
        v10 = *(_QWORD *)(a1 + 104);
        if ( *(_QWORD *)(a1 + 112) >= 8uLL )
          v9 = (_QWORD *)*v9;
        v11 = *(_QWORD *)(a1 + 104);
        if ( v60 < v10 )
          v11 = v60;
        v12 = _o__wcsnicmp(v9, v7, v11);
        if ( v12 ? v12 : (_DWORD)v10 - v8 )
          break;
        if ( v29 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x49,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)0x87C52306LL,
            v38);
          __debugbreak();
        }
        LOBYTE(v15) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)xmmword_180380820 + 112LL))(
          xmmword_180380820,
          2277843718LL,
          v15);
        Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
          v35,
          (const struct Microsoft::Diagnostics::ReadResult *)v62,
          v41);
        v29 = 1;
        v40 = 1;
        std::wstring::_Tidy_deallocate((__int64)v59);
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v62);
      }
      LOBYTE(v13) = v66[41];
      StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v14, v13);
      v18 = *(_QWORD *)(StateForEndpointType + 8);
      v19 = v39;
      v20 = v39 == 1 ? *(_QWORD *)(v18 + 152) : *(_QWORD *)(v18 + 144);
      TickCount64 = GetTickCount64();
      v22 = v20 <= TickCount64 ? 0LL : v20 - TickCount64;
      if ( v22 > (-(__int64)(*(_BYTE *)(a1 + 1) != 0) & 0xFFFFFFFFFFFB7FA8uLL) + 300000 )
        break;
      if ( v22 )
        Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((__int64)v67, -1);
      if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v22) )
        goto LABEL_29;
      if ( v22 )
      {
        Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v67);
        std::wstring::_Tidy_deallocate((__int64)v59);
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v62);
      }
      else
      {
        v23 = GetTickCount64();
        v24 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180380880
                                                                               + 1));
        v25 = v41;
        v26 = *v2;
        if ( *v2 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v26 + 2);
          v27 = v55;
          v19 = v39;
        }
        v43 = v26;
        if ( Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
               (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
               StateForEndpointType,
               (__int64)v62,
               v19,
               (Concurrency::cancellation_token *)&v43,
               v25) )
        {
          Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
            (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
            (const struct Microsoft::Diagnostics::ReadResult *)v62,
            v24,
            v41);
        }
        else if ( *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 144LL) <= v23 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            v28);
          __debugbreak();
        }
        if ( GetTickCount64() - *(_QWORD *)(a1 + 56) > 0x124F80 && !*(_BYTE *)(a1 + 1) )
        {
          *(_WORD *)(a1 + 40) = 1;
LABEL_29:
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::vector<unsigned char>::_Tidy(v66);
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
            v65,
            v65);
          std::string::_Tidy_deallocate(v64);
          std::string::_Tidy_deallocate(v63);
          goto LABEL_30;
        }
        std::wstring::_Tidy_deallocate((__int64)v59);
        std::vector<unsigned char>::_Tidy(v66);
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          v65,
          v65);
        std::string::_Tidy_deallocate(v64);
        std::string::_Tidy_deallocate(v63);
      }
      v29 = v40;
    }
    *(_WORD *)(a1 + 40) = 1;
    std::wstring::_Tidy_deallocate((__int64)v59);
LABEL_45:
    Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v62);
LABEL_30:
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    if ( v27 )
      Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        *(Concurrency::details::_CancellationTokenState **)v54,
        **((struct Concurrency::details::_CancellationTokenRegistration ***)&v54 + 1));
    if ( v42 )
      Concurrency::details::_RefCounter::_Release(v42);
    v42 = 0LL;
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((__int64)v67, -1);
    _Mtx_destroy_in_situ((_Mtx_t)v69);
    std::wstring::_Tidy_deallocate((__int64)v68);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803808D0 + 1, 0LL, 0LL) && v50 )
    {
      LOBYTE(v31) = v51;
      Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalEnd(*(&xmmword_1803808D0 + 1), v49, v31);
    }
    if ( v53 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380890, 0LL, 0LL) )
    {
      v32 = xmmword_180380890;
      v33 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v34 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(*p_CurrentThreadCycleTime, v33);
      std::_Mutex_base::lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v32 + 936));
      *((_QWORD *)v32 + 145) += v34;
      std::_Mutex_base::unlock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v32 + 936));
    }
  }
  catch ( ... )
  {
    v36 = wil::ResultFromCaughtException(v30);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x8F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v36,
      v37);
    *(_WORD *)(v47 + 40) = 1;
    v2 = v48;
  }
  Concurrency::cancellation_token::_Clear(v2);
}
