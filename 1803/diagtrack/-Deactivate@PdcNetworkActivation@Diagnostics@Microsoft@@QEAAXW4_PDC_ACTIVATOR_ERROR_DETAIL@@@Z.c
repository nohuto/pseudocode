/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800B10A4
 * Callers:
 *     ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x180062AF4 (--1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0D90 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1800B1470 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@$$BY0L@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAY0L@$$CBG@Z @ 0x1800B0C10 (--$AddField@$$BY0L@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     Pdcv2ActivationClientDeactivate @ 0x18018F580 (Pdcv2ActivationClientDeactivate.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // si
  __int64 v5; // r9
  void *v6; // rcx
  const WCHAR *v7; // rdx
  __int64 v8; // r10
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // eax
  _QWORD *v12; // rbx
  __int64 v13; // r8
  const char *v14; // r9
  const char *v15; // r9
  UINT32 cData; // [rsp+20h] [rbp-3C8h]
  int pData; // [rsp+28h] [rbp-3C0h]
  __int128 v18; // [rsp+30h] [rbp-3B8h] BYREF
  int v19; // [rsp+40h] [rbp-3A8h] BYREF
  _QWORD *v20; // [rsp+48h] [rbp-3A0h] BYREF
  ULONGLONG v21; // [rsp+50h] [rbp-398h] BYREF
  __int64 v22; // [rsp+58h] [rbp-390h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-388h] BYREF
  _BYTE v24[672]; // [rsp+70h] [rbp-378h] BYREF
  __int128 v25[4]; // [rsp+310h] [rbp-D8h] BYREF
  _BYTE v26[32]; // [rsp+350h] [rbp-98h] BYREF
  _BYTE v27[16]; // [rsp+370h] [rbp-78h] BYREF
  int *v28; // [rsp+380h] [rbp-68h]
  __int64 v29; // [rsp+388h] [rbp-60h]
  ULONGLONG *v30; // [rsp+390h] [rbp-58h]
  __int64 v31; // [rsp+398h] [rbp-50h]
  __int64 v32; // [rsp+3A0h] [rbp-48h]
  __int64 v33; // [rsp+3A8h] [rbp-40h]
  __int64 *v34; // [rsp+3B0h] [rbp-38h]
  __int64 v35; // [rsp+3B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+0h]

  v23[1] = -2LL;
  v4 = 0;
  v19 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v18,
    (struct _Mtx_internal_imp_t *)(a1 + 112));
  if ( *(_QWORD *)a1 )
  {
    v6 = *(void **)(a1 + 8);
    if ( v6 )
    {
      if ( *(_BYTE *)(a1 + 104) )
      {
        v19 = Pdcv2ActivationClientDeactivate(v6);
        v22 = *(_QWORD *)(a1 + 88);
        v21 = GetTickCount64() - *(_QWORD *)(a1 + 88);
        v23[0] = *(_QWORD *)(a1 + 96);
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x1200) != 0
          && (qword_1802D0108 & 0x1200) == qword_1802D0108 )
        {
          v7 = (const WCHAR *)(a1 + 56);
          if ( *(_QWORD *)(a1 + 80) >= 8uLL )
            v7 = *(const WCHAR **)v7;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v7);
          v28 = &v19;
          v29 = 4LL;
          v30 = &v21;
          v31 = 8LL;
          v32 = v8;
          v33 = 8LL;
          LODWORD(v20) = a2;
          v34 = (__int64 *)&v20;
          v35 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E632, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)v26);
        }
        *(_BYTE *)(a1 + 104) = 0;
        *(_QWORD *)(a1 + 8) = 0LL;
        v4 = 1;
      }
    }
  }
  if ( BYTE8(v18) )
  {
    v11 = _Mtx_unlock((_Mtx_t)v18);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  if ( v4 )
  {
    try
    {
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      LOBYTE(v5) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v24,
        L"PdcNetworkActivation_4",
        0x400000000000LL,
        v5,
        cData,
        pData);
      *(_QWORD *)&v18 = L"State";
      *((_QWORD *)&v18 + 1) = 5LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short [11]>((__int64)v24, (__int64)v25, &v18);
      v12 = (_QWORD *)(a1 + 56);
      if ( v12[3] >= 8uLL )
        v12 = (_QWORD *)*v12;
      v20 = v12;
      *(_QWORD *)&v18 = L"Name";
      *((_QWORD *)&v18 + 1) = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
        (__int64)v24,
        (__int64)v25,
        &v18,
        (__int64 *)&v20);
      *(_QWORD *)&v18 = L"Start";
      *((_QWORD *)&v18 + 1) = 5LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v24, v25, &v18, (__int64)&v22);
      *(_QWORD *)&v18 = L"Duration";
      *((_QWORD *)&v18 + 1) = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v24, v25, &v18, (__int64)&v21);
      *(_QWORD *)&v18 = L"Renewals";
      *((_QWORD *)&v18 + 1) = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v24, v25, &v18, (__int64)v23);
      LODWORD(v20) = a2;
      *(_QWORD *)&v18 = L"Reason";
      *((_QWORD *)&v18 + 1) = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, (__int64)v25, &v18, (__int64)&v20);
      *(_QWORD *)&v18 = L"NtStatus";
      *((_QWORD *)&v18 + 1) = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, (__int64)v25, &v18, (__int64)&v19);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
        1,
        v13,
        v14);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x9A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
        v15);
    }
  }
}
