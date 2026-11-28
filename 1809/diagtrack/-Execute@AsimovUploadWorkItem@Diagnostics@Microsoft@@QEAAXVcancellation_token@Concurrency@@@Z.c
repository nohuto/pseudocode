/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18006CDC4 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18001475C (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@QEB_W@Z @ 0x180040DEC (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BBF4 (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C898 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E5C0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x180077E28 (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800795F8 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x180079B58 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18007A8E8 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007ADDC (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007B1B4 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18007BF60 (-ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18007C45C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18007CDA0 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D3038 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D3144 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D3180 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800D34EC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(
        __int64 a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState **v2; // r14
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // si
  __int64 StateForEndpointType; // r15
  __int64 v11; // rsi
  char v12; // bl
  ULONGLONG v13; // rsi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v15; // rsi
  char v16; // bl
  ULONGLONG v17; // r12
  bool v18; // si
  __int64 v19; // r9
  Concurrency::details::_CancellationTokenState *v20; // rcx
  char v21; // r13
  const char *v22; // r9
  wil *v23; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v24; // rbx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  unsigned int v27; // eax
  unsigned int v28; // eax
  char v29; // [rsp+30h] [rbp-298h] BYREF
  char v30; // [rsp+31h] [rbp-297h]
  _BYTE v31[6]; // [rsp+32h] [rbp-296h] BYREF
  struct Microsoft::Diagnostics::Tenant *v32; // [rsp+38h] [rbp-290h] BYREF
  unsigned __int64 *v33; // [rsp+40h] [rbp-288h]
  char v34; // [rsp+48h] [rbp-280h]
  Concurrency::details::_CancellationTokenState *v35; // [rsp+50h] [rbp-278h] BYREF
  Concurrency::details::_RefCounter *v36; // [rsp+58h] [rbp-270h] BYREF
  unsigned __int64 v37; // [rsp+60h] [rbp-268h] BYREF
  __int64 v38; // [rsp+68h] [rbp-260h] BYREF
  __int64 v39; // [rsp+70h] [rbp-258h]
  Concurrency::details::_CancellationTokenState **v40; // [rsp+78h] [rbp-250h]
  __int128 v41; // [rsp+80h] [rbp-248h]
  __int128 v42; // [rsp+90h] [rbp-238h]
  char v43; // [rsp+A0h] [rbp-228h]
  __int128 v44; // [rsp+B0h] [rbp-218h]
  __int64 v45; // [rsp+C0h] [rbp-208h]
  __int128 v46; // [rsp+D0h] [rbp-1F8h]
  __int128 v47; // [rsp+E0h] [rbp-1E8h] BYREF
  __int128 v48; // [rsp+F0h] [rbp-1D8h] BYREF
  __int64 v49; // [rsp+100h] [rbp-1C8h] BYREF
  __int64 v50; // [rsp+110h] [rbp-1B8h] BYREF
  _QWORD v51[4]; // [rsp+120h] [rbp-1A8h] BYREF
  void *v52[16]; // [rsp+140h] [rbp-188h] BYREF
  char v53; // [rsp+1C1h] [rbp-107h]
  _BYTE v54[192]; // [rsp+1D0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v45 = -2LL;
  v2 = a2;
  v39 = a1;
  v40 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  try
  {
    v37 = CurrentThreadCycleTime;
    v33 = &v37;
    v16 = 1;
    v34 = 1;
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v31,
      0x1B7740u);
    *(_QWORD *)&v44 = L"AsimovUploader";
    *((_QWORD *)&v44 + 1) = 14LL;
    v46 = v44;
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v54);
    v38 = a1;
    Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(v2, &v36, &v38);
    *(_QWORD *)&v41 = v2;
    *((_QWORD *)&v41 + 1) = &v36;
    v42 = v41;
    v21 = 1;
    v43 = 1;
    v9 = 0;
    v30 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    while ( 1 )
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v52);
        v32 = 0LL;
        v29 = 0;
        if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
                (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
                (struct Microsoft::Diagnostics::ReadResult *)v52,
                &v32,
                (struct Microsoft::Diagnostics::NetworkCost *)&v29) )
        {
          *(_WORD *)(a1 + 40) = 0;
          std::wstring::operator=((char *)(a1 + 96), &pwsz);
          goto LABEL_28;
        }
        Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(v5, (__int64)v51, (__int64)v32, (__int64)v52);
        v47 = *(_OWORD *)std::wstring::operator std::wstring_view(v51, &v49);
        v48 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 96), &v50);
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v48, &v47) )
          break;
        if ( v9 )
        {
          v27 = wil::verify_hresult<long>(0x87C52306);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            72LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)v27);
          __debugbreak();
        }
        LOBYTE(v8) = 1;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)qword_180344F88 + 112LL))(
          qword_180344F88,
          2277843718LL,
          v8);
        v9 = 1;
        v30 = 1;
        std::wstring::~wstring((__int64)v51);
        Microsoft::Diagnostics::ReadResult::~ReadResult(v52);
      }
      LOBYTE(v6) = v53;
      StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v7, v6);
      v11 = *(_QWORD *)(StateForEndpointType + 8);
      v12 = v29;
      v13 = v29 == 1 ? *(_QWORD *)(v11 + 152) : *(_QWORD *)(v11 + 144);
      TickCount64 = GetTickCount64();
      v15 = v13 <= TickCount64 ? 0LL : v13 - TickCount64;
      if ( v15 > (-(__int64)(*(_BYTE *)(a1 + 1) != 0) & 0xFFFFFFFFFFFB7FA8uLL) + 300000 )
        break;
      if ( v15 )
        Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v54, 0xFFFFFFFFLL);
      if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v15) )
        goto LABEL_27;
      if ( v15 )
      {
        Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v54);
      }
      else
      {
        *(_BYTE *)(a1 + 64) = 0;
        v17 = GetTickCount64();
        v18 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_180344FF0);
        v20 = *v2;
        if ( *v2 )
        {
          _InterlockedAdd((volatile signed __int32 *)v20 + 2, 1u);
          v21 = v43;
          v12 = v29;
        }
        v35 = v20;
        LOBYTE(v19) = v12;
        if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
                                a1,
                                StateForEndpointType,
                                v52,
                                v19,
                                &v35,
                                v32) )
        {
          Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
            (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
            (const struct Microsoft::Diagnostics::ReadResult *)v52,
            v18,
            v32);
        }
        else if ( !*(_BYTE *)(a1 + 64) && *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 144LL) <= v17 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            129LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            v22);
          JUMPOUT(0x1800794DDLL);
        }
        if ( GetTickCount64() - *(_QWORD *)(a1 + 56) > 0x124F80 && !*(_BYTE *)(a1 + 1) )
          break;
      }
      std::wstring::~wstring((__int64)v51);
      Microsoft::Diagnostics::ReadResult::~ReadResult(v52);
      v16 = v34;
      v9 = v30;
    }
    *(_WORD *)(a1 + 40) = 1;
LABEL_27:
    std::wstring::~wstring((__int64)v51);
    v16 = v34;
LABEL_28:
    Microsoft::Diagnostics::ReadResult::~ReadResult(v52);
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    if ( v21 )
      Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        *(Concurrency::details::_CancellationTokenState **)v42,
        **((struct Concurrency::details::_CancellationTokenRegistration ***)&v42 + 1));
    Concurrency::cancellation_token::_Clear(&v36);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v54);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v31);
    if ( v16 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0 + 1, 0LL, 0LL) )
    {
      v24 = *(&xmmword_180344FF0 + 1);
      v25 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v26 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(*v33, v25);
      Microsoft::Diagnostics::UsageAnalyzer::ReportUploadTct(v24, v26);
    }
  }
  catch ( ... )
  {
    v28 = wil::ResultFromCaughtException(v23);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      146LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v28);
    *(_WORD *)(v39 + 40) = 1;
    v2 = v40;
  }
  Concurrency::cancellation_token::_Clear(v2);
}
