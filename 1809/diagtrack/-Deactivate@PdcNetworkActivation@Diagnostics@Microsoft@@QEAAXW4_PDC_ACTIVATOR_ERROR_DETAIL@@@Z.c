/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800D34EC
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D3144 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1800D3980 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004E340 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0L@$$CB_W@Z @ 0x1800D2F58 (--$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-.c)
 *     Pdcv2ActivationClientDeactivate @ 0x1801EAB08 (Pdcv2ActivationClientDeactivate.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // si
  void *v5; // rcx
  const WCHAR *v6; // rdx
  __int64 v7; // r10
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // eax
  struct _Mtx_internal_imp_t *v11; // rcx
  struct _Mtx_internal_imp_t *v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  const char *v16; // r9
  __m128i v17; // [rsp+40h] [rbp-438h] BYREF
  int v18; // [rsp+50h] [rbp-428h] BYREF
  _DWORD v19[3]; // [rsp+54h] [rbp-424h] BYREF
  _Mtx_t v20[2]; // [rsp+60h] [rbp-418h] BYREF
  ULONGLONG v21; // [rsp+70h] [rbp-408h] BYREF
  __int64 v22; // [rsp+78h] [rbp-400h] BYREF
  _QWORD v23[2]; // [rsp+80h] [rbp-3F8h] BYREF
  _BYTE v24[784]; // [rsp+90h] [rbp-3E8h] BYREF
  __m128i v25[4]; // [rsp+3A0h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+3E0h] [rbp-98h] BYREF
  _BYTE v27[16]; // [rsp+400h] [rbp-78h] BYREF
  _DWORD *v28; // [rsp+410h] [rbp-68h]
  __int64 v29; // [rsp+418h] [rbp-60h]
  ULONGLONG *v30; // [rsp+420h] [rbp-58h]
  __int64 v31; // [rsp+428h] [rbp-50h]
  __int64 v32; // [rsp+430h] [rbp-48h]
  __int64 v33; // [rsp+438h] [rbp-40h]
  int *v34; // [rsp+440h] [rbp-38h]
  __int64 v35; // [rsp+448h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  v23[1] = -2LL;
  v4 = 0;
  v19[0] = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v20,
    (struct _Mtx_internal_imp_t *)(a1 + 112));
  if ( *(_QWORD *)a1 )
  {
    v5 = *(void **)(a1 + 8);
    if ( v5 )
    {
      if ( *(_BYTE *)(a1 + 104) )
      {
        v19[0] = Pdcv2ActivationClientDeactivate(v5);
        v22 = *(_QWORD *)(a1 + 88);
        v21 = GetTickCount64() - *(_QWORD *)(a1 + 88);
        v23[0] = *(_QWORD *)(a1 + 96);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
        {
          v6 = (const WCHAR *)(a1 + 56);
          if ( *(_QWORD *)(a1 + 80) >= 8uLL )
            v6 = *(const WCHAR **)v6;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v6);
          v28 = v19;
          v29 = 4LL;
          v30 = &v21;
          v31 = 8LL;
          v32 = v7;
          v33 = 8LL;
          v18 = a2;
          v34 = &v18;
          v35 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AF620, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        *(_BYTE *)(a1 + 104) = 0;
        *(_QWORD *)(a1 + 8) = 0LL;
        v4 = 1;
      }
    }
  }
  if ( LOBYTE(v20[1]) )
  {
    v10 = _Mtx_unlock(v20[0]);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  if ( v4
    && !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    v20[0] = (_Mtx_t)L"PdcNetworkActivation_4";
    v20[1] = (_Mtx_t)22;
    v17 = *(__m128i *)v20;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v24,
        (__int128 *)v17.m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v20[0] = (_Mtx_t)L"State";
      v20[1] = (_Mtx_t)5;
      v17 = *(__m128i *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t [11]>((__int64)v24, (__int64)v25, &v17);
      v17.m128i_i64[0] = (__int64)L"Name";
      v17.m128i_i64[1] = 4LL;
      v11 = (struct _Mtx_internal_imp_t *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 80) >= 8uLL )
        v11 = *(struct _Mtx_internal_imp_t **)(a1 + 56);
      v12 = *(struct _Mtx_internal_imp_t **)(a1 + 72);
      v20[0] = v11;
      v20[1] = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v24,
        (__int64)v25,
        &v17,
        (__int128 *)v20);
      v17.m128i_i64[0] = (__int64)L"Start";
      v17.m128i_i64[1] = 5LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v24, v25, &v17, (__int64)&v22);
      v17.m128i_i64[0] = (__int64)L"Duration";
      v17.m128i_i64[1] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v24, v25, &v17, (__int64)&v21);
      v17.m128i_i64[0] = (__int64)L"Renewals";
      v17.m128i_i64[1] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v24, v25, &v17, (__int64)v23);
      v18 = a2;
      v17.m128i_i64[0] = (__int64)L"Reason";
      v17.m128i_i64[1] = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, (__int64)v25, &v17, (__int64)&v18);
      v17.m128i_i64[0] = (__int64)L"NtStatus";
      v17.m128i_i64[1] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, (__int64)v25, &v17, (__int64)v19);
      v17 = 0LL;
      v13 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)&v18,
                        (unsigned __int8 **)&v17);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
        *v13,
        v14,
        v15);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x9F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
        v16);
    }
  }
}
