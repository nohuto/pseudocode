/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18005ABCC (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003CCEC (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D45C (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x180059600 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059C78 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18005C464 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x18006236C (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180063734 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x180063AB8 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180064494 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800648E8 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180064C04 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@AEAVHeartBeat@23@@Z @ 0x180065D84 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800662BC (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z @ 0x1800B0CD0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0D90 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0DC4 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800B10A4 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(
        __int64 a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState **v2; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 StateForEndpointType; // r13
  __int64 v7; // rsi
  char v8; // bl
  ULONGLONG v9; // rsi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v11; // rsi
  char v12; // bl
  bool v13; // si
  __int64 v14; // r9
  Concurrency::details::_CancellationTokenState *v15; // rcx
  char v16; // r12
  _BYTE *v17; // r15
  Microsoft::Diagnostics::HeartBeat *v18; // rax
  const char *v19; // r9
  wil *v20; // rcx
  unsigned int v21; // eax
  char v22; // [rsp+30h] [rbp-208h] BYREF
  _BYTE v23[7]; // [rsp+31h] [rbp-207h] BYREF
  struct Microsoft::Diagnostics::Tenant *v24; // [rsp+38h] [rbp-200h] BYREF
  Concurrency::details::_CancellationTokenState *v25; // [rsp+40h] [rbp-1F8h] BYREF
  Concurrency::details::_RefCounter *v26; // [rsp+48h] [rbp-1F0h] BYREF
  __int128 v27; // [rsp+50h] [rbp-1E8h]
  char v28; // [rsp+60h] [rbp-1D8h]
  __int64 v29; // [rsp+68h] [rbp-1D0h] BYREF
  ULONGLONG v30; // [rsp+70h] [rbp-1C8h]
  __int64 v31; // [rsp+78h] [rbp-1C0h]
  Concurrency::details::_CancellationTokenState **v32; // [rsp+80h] [rbp-1B8h]
  __int128 v33; // [rsp+88h] [rbp-1B0h]
  _BYTE *v34; // [rsp+98h] [rbp-1A0h]
  char v35; // [rsp+A0h] [rbp-198h]
  __int64 v36; // [rsp+A8h] [rbp-190h]
  char *v37[16]; // [rsp+B0h] [rbp-188h] BYREF
  char v38; // [rsp+131h] [rbp-107h]
  _BYTE v39[192]; // [rsp+140h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v36 = -2LL;
  v2 = a2;
  v31 = a1;
  v32 = a2;
  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v23,
      0x1B7740u);
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
      (Microsoft::Diagnostics::PdcNetworkActivation *)v39,
      *(&xmmword_1802D68F8 + 1),
      L"AsimovUploader",
      0);
    v17 = v39;
    v34 = v39;
    v12 = 1;
    v16 = 1;
    v35 = 1;
    Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v39);
    v29 = a1;
    Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(v2, &v26, &v29);
    *(_QWORD *)&v33 = v2;
    *((_QWORD *)&v33 + 1) = &v26;
    v27 = v33;
    v28 = 1;
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    while ( 1 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v37);
      v24 = 0LL;
      v22 = 0;
      if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
              (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
              (struct Microsoft::Diagnostics::ReadResult *)v37,
              &v24,
              (struct Microsoft::Diagnostics::NetworkCost *)&v22) )
      {
        *(_WORD *)(a1 + 40) = 0;
        goto LABEL_25;
      }
      LOBYTE(v4) = v38;
      StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v5, v4);
      v7 = *(_QWORD *)(StateForEndpointType + 8);
      v8 = v22;
      v9 = v22 == 1 ? *(_QWORD *)(v7 + 152) : *(_QWORD *)(v7 + 144);
      TickCount64 = GetTickCount64();
      v11 = v9 <= TickCount64 ? 0LL : v9 - TickCount64;
      if ( v11 > 0x493E0 )
        break;
      if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v11) )
        goto LABEL_24;
      if ( !v11 )
      {
        v30 = GetTickCount64();
        v13 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                               + 1));
        *(_QWORD *)&v33 = &v25;
        v15 = *v2;
        if ( *v2 )
        {
          _InterlockedAdd((volatile signed __int32 *)v15 + 2, 1u);
          v16 = v35;
          v17 = v34;
          v8 = v22;
        }
        v25 = v15;
        if ( v24 )
          v18 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v24 + 32LL))(v24);
        else
          v18 = xmmword_1802D6868;
        LOBYTE(v14) = v8;
        if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
                                a1,
                                StateForEndpointType,
                                v37,
                                v14,
                                &v25,
                                v18) )
        {
          Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
            (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
            (const struct Microsoft::Diagnostics::ReadResult *)v37,
            v13,
            v24);
        }
        else if ( *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 144LL) <= v30 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            94LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            v19);
          goto LABEL_13;
        }
        if ( GetTickCount64() - *(_QWORD *)(a1 + 56) > 0x124F80 && !*(_BYTE *)(a1 + 1) )
          break;
      }
LABEL_13:
      Microsoft::Diagnostics::ReadResult::~ReadResult(v37);
      v12 = v28;
    }
    *(_WORD *)(a1 + 40) = 1;
LABEL_24:
    v12 = v28;
LABEL_25:
    Microsoft::Diagnostics::ReadResult::~ReadResult(v37);
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    if ( v12 )
      Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        *(Concurrency::details::_CancellationTokenState **)v27,
        **((struct Concurrency::details::_CancellationTokenRegistration ***)&v27 + 1));
    Concurrency::cancellation_token::_Clear(&v26);
    if ( v16 )
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v17, 0xFFFFFFFFLL);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v39);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v23);
  }
  catch ( ... )
  {
    v21 = wil::ResultFromCaughtException(v20);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      110LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v21);
    *(_WORD *)(v31 + 40) = 1;
    v2 = v32;
  }
  Concurrency::cancellation_token::_Clear(v2);
}
