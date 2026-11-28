/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800BFB9C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18005FCDC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BF7EC (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1800C0020 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180040CB8 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0L@$$CB_W@Z @ 0x1800BF600 (--$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // si
  const WCHAR *v5; // rdx
  __int64 v6; // r10
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // eax
  struct _Mtx_internal_imp_t *v10; // rcx
  struct _Mtx_internal_imp_t *v11; // rax
  _DWORD *v12; // rax
  const char *v13; // r9
  UINT32 cData; // [rsp+20h] [rbp-518h]
  int pData; // [rsp+28h] [rbp-510h]
  __m128i v16; // [rsp+40h] [rbp-4F8h] BYREF
  int v17; // [rsp+50h] [rbp-4E8h] BYREF
  _DWORD v18[3]; // [rsp+54h] [rbp-4E4h] BYREF
  _Mtx_t v19[2]; // [rsp+60h] [rbp-4D8h] BYREF
  ULONGLONG v20; // [rsp+70h] [rbp-4C8h] BYREF
  __int64 v21; // [rsp+78h] [rbp-4C0h] BYREF
  _QWORD v22[2]; // [rsp+80h] [rbp-4B8h] BYREF
  int v23[246]; // [rsp+90h] [rbp-4A8h] BYREF
  __m128i v24[3]; // [rsp+468h] [rbp-D0h] BYREF
  _BYTE v25[32]; // [rsp+4A0h] [rbp-98h] BYREF
  _BYTE v26[16]; // [rsp+4C0h] [rbp-78h] BYREF
  _DWORD *v27; // [rsp+4D0h] [rbp-68h]
  __int64 v28; // [rsp+4D8h] [rbp-60h]
  ULONGLONG *v29; // [rsp+4E0h] [rbp-58h]
  __int64 v30; // [rsp+4E8h] [rbp-50h]
  __int64 v31; // [rsp+4F0h] [rbp-48h]
  __int64 v32; // [rsp+4F8h] [rbp-40h]
  int *v33; // [rsp+500h] [rbp-38h]
  __int64 v34; // [rsp+508h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  v22[1] = -2LL;
  v4 = 0;
  v18[0] = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v19,
    (struct _Mtx_internal_imp_t *)(a1 + 112));
  if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) && *(_BYTE *)(a1 + 104) )
  {
    v18[0] = Pdcv2ActivationClientDeactivate();
    v21 = *(_QWORD *)(a1 + 88);
    v20 = GetTickCount64() - *(_QWORD *)(a1 + 88);
    v22[0] = *(_QWORD *)(a1 + 96);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      v5 = (const WCHAR *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 80) >= 8uLL )
        v5 = *(const WCHAR **)v5;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v5);
      v27 = v18;
      v28 = 4LL;
      v29 = &v20;
      v30 = 8LL;
      v31 = v6;
      v32 = 8LL;
      v17 = a2;
      v33 = &v17;
      v34 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6C6C, v7, v8, 7u, (EVENT_DATA_DESCRIPTOR *)v25);
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 1;
  }
  if ( LOBYTE(v19[1]) )
  {
    v9 = _Mtx_unlock(v19[0]);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  if ( v4 )
  {
    v19[0] = (_Mtx_t)L"PdcNetworkActivation_4";
    v19[1] = (_Mtx_t)22;
    v16 = *(__m128i *)v19;
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v23,
        (unsigned int)&v16,
        0x1000000,
        0,
        cData,
        pData,
        0);
      v19[0] = (_Mtx_t)L"State";
      v19[1] = (_Mtx_t)5;
      v16 = *(__m128i *)v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t [11]>((__int64)v23, (__int64)v24, &v16);
      v16.m128i_i64[0] = (__int64)L"Name";
      v16.m128i_i64[1] = 4LL;
      v10 = (struct _Mtx_internal_imp_t *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 80) >= 8uLL )
        v10 = *(struct _Mtx_internal_imp_t **)(a1 + 56);
      v11 = *(struct _Mtx_internal_imp_t **)(a1 + 72);
      v19[0] = v10;
      v19[1] = v11;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v23,
        (__int64)v24,
        &v16,
        (__int128 *)v19);
      v16.m128i_i64[0] = (__int64)L"Start";
      v16.m128i_i64[1] = 5LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v23, v24, &v16, (__int64)&v21);
      v16.m128i_i64[0] = (__int64)L"Duration";
      v16.m128i_i64[1] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v23, v24, &v16, (__int64)&v20);
      v16.m128i_i64[0] = (__int64)L"Renewals";
      v16.m128i_i64[1] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v23, v24, &v16, (__int64)v22);
      v17 = a2;
      v16.m128i_i64[0] = (__int64)L"Reason";
      v16.m128i_i64[1] = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v23, (__int64)v24, &v16, (__int64)&v17);
      v16.m128i_i64[0] = (__int64)L"NtStatus";
      v16.m128i_i64[1] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v23, (__int64)v24, &v16, (__int64)v18);
      v16 = 0LL;
      v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v17,
              (__int64)&v16);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
        *v12);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x9E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
        v13);
    }
  }
}
