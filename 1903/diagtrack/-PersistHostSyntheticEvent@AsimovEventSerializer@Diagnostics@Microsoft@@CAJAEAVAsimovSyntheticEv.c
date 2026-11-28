/*
 * XREFs of ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180043640
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180042B38 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180042B74 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180042C84 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x180042CB0 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18004311C (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18004BA2C (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180056CA8 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180059710 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AE638 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18020C5F0 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistHostSyntheticEvent(__int64 a1, char a2)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  struct _Mtx_internal_imp_t *v6; // rcx
  struct _Mtx_internal_imp_t *v7; // rax
  char *Persistence; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __int64 v15; // r15
  __int64 v16; // r14
  unsigned __int64 v17; // r12
  Microsoft::Diagnostics::HeartBeat *v18; // rdi
  __int64 *v19; // rax
  char *StorageBufferType; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v25[15]; // [rsp+51h] [rbp-107h] BYREF
  _Mtx_t v26[2]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v27[2]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+90h] [rbp-C8h]
  size_t v29[2]; // [rsp+98h] [rbp-C0h] BYREF
  unsigned __int64 v30; // [rsp+A8h] [rbp-B0h]
  char pData[32]; // [rsp+C0h] [rbp-98h] BYREF
  _DWORD *v32; // [rsp+E0h] [rbp-78h]
  int v33; // [rsp+E8h] [rbp-70h]
  int v34; // [rsp+ECh] [rbp-6Ch]
  __int64 v35; // [rsp+F0h] [rbp-68h]
  _DWORD v36[2]; // [rsp+F8h] [rbp-60h] BYREF
  _DWORD *v37; // [rsp+100h] [rbp-58h]
  int v38; // [rsp+108h] [rbp-50h]
  int v39; // [rsp+10Ch] [rbp-4Ch]
  __int64 v40; // [rsp+110h] [rbp-48h]
  _DWORD v41[2]; // [rsp+118h] [rbp-40h] BYREF
  char *v42; // [rsp+120h] [rbp-38h]
  int v43; // [rsp+128h] [rbp-30h]
  int v44; // [rsp+12Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v28 = -2LL;
  v4 = *((_QWORD *)&xmmword_180381330 + 1);
  v5 = a1 + 352;
  v6 = (struct _Mtx_internal_imp_t *)v5;
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v6 = *(struct _Mtx_internal_imp_t **)v5;
  v7 = *(struct _Mtx_internal_imp_t **)(v5 + 16);
  v26[0] = v6;
  v26[1] = v7;
  *(_OWORD *)v27 = *(_OWORD *)v26;
  Persistence = Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v24);
  if ( Microsoft::Diagnostics::KillSwitchManager::IsKilled(v4, (__int128 *)v27, *Persistence) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v9 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, v27) + 1);
      v10 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, v26);
      v32 = v36;
      v33 = 2;
      v34 = 0;
      v35 = v10;
      v36[0] = 2 * v9;
      v36[1] = 0;
      v11 = *(_QWORD *)(a1 + 368);
      if ( *(_QWORD *)(a1 + 376) >= 8uLL )
        v5 = *(_QWORD *)v5;
      v37 = v41;
      v38 = 2;
      v39 = 0;
      v40 = v5;
      v41[0] = 2 * v11;
      v41[1] = 0;
      v24 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, v25);
      v42 = &v24;
      v43 = 1;
      v44 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D25A6, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             418LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
             (const char *)0x9D);
  }
  else
  {
    v15 = (__int64)*(&xmmword_1803812B0 + 1);
    v16 = qword_180381278;
    v26[0] = (_Mtx_t)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180381278 + 120LL))(qword_180381278);
    LOBYTE(v26[1]) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)a1,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)(a1 + 984));
    Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((Microsoft::Diagnostics::IAsimovEvent *)a1);
    Microsoft::Diagnostics::IAsimovEvent::Render((Microsoft::Diagnostics::IAsimovEvent *)a1, (__int64)v26);
    v17 = v30;
    v18 = xmmword_1803812C0;
    v19 = &qword_180381FD0;
    if ( (unsigned __int64)qword_180381FE8 >= 8 )
      v19 = (__int64 *)qword_180381FD0;
    v27[0] = (__int64)v19;
    v27[1] = qword_180381FE0;
    StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, v25);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
      v15,
      v29,
      a1,
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      (const void **)v27,
      *StorageBufferType,
      v18,
      v16);
    std::string::_Tidy_deallocate((__int64)v29);
    if ( LOBYTE(v26[1]) )
    {
      v21 = _Mtx_unlock(v26[0]);
      if ( v21 )
        std::_Throw_C_error(v21);
    }
    if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
      Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        *(&xmmword_1803812E0 + 1),
        (const struct Microsoft::Diagnostics::AsimovSyntheticEvent *)a1,
        v17);
    if ( (a2 & 2) == 0 )
    {
      LOBYTE(v22) = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, v25);
      Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(v23, v22);
    }
    return 0LL;
  }
}
