/*
 * XREFs of ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x180042234
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800417D8 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180041808 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180041918 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VTriggerPersistence@23@@Z @ 0x180041964 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180041DA4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180052878 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180054374 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005B900 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18015E4A4 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x1801A66AC (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistHostSyntheticEvent(
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  char *Persistence; // rax
  const WCHAR *v7; // rsi
  __int64 FullyQualifiedName; // rax
  __int64 v9; // r8
  const char *v10; // r9
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  volatile __int64 *v14; // r14
  __int64 v15; // rsi
  unsigned __int64 v16; // r15
  __int64 v17; // r12
  Microsoft::Diagnostics::HeartBeat *v18; // rbx
  __int64 v19; // r8
  const char *v20; // r9
  char *StorageBufferType; // rax
  __int64 v22; // r8
  const char *v23; // r9
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  char v27; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v28[7]; // [rsp+51h] [rbp-E7h] BYREF
  _Mtx_t v29; // [rsp+60h] [rbp-D8h] BYREF
  char v30; // [rsp+68h] [rbp-D0h]
  __int64 v31; // [rsp+70h] [rbp-C8h]
  _BYTE v32[32]; // [rsp+78h] [rbp-C0h] BYREF
  size_t v33[2]; // [rsp+98h] [rbp-A0h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp-90h]
  _BYTE pData[32]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v36[16]; // [rsp+E0h] [rbp-58h] BYREF
  _BYTE v37[16]; // [rsp+F0h] [rbp-48h] BYREF
  char *v38; // [rsp+100h] [rbp-38h]
  int v39; // [rsp+108h] [rbp-30h]
  int v40; // [rsp+10Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v31 = -2LL;
  v5 = (__int64)*(&xmmword_1802D68E8 + 1);
  Persistence = Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a1, &v27, a3, a4);
  v7 = (const WCHAR *)((char *)a1 + 160);
  if ( Microsoft::Diagnostics::KillSwitchManager::IsKilled(v5, (_QWORD *)a1 + 20, *Persistence) )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
    {
      FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a1);
      if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
        FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, (LPCWSTR)FullyQualifiedName);
      if ( *((_QWORD *)a1 + 23) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v7);
      v27 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a1, v28, v9, v10);
      v38 = &v27;
      v39 = 1;
      v40 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A46F, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             392LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
             (const char *)0x9D);
  }
  else
  {
    v14 = (volatile __int64 *)*(&xmmword_1802D6858 + 1);
    v15 = xmmword_1802D6828;
    v29 = (_Mtx_t)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)xmmword_1802D6828 + 104LL))(xmmword_1802D6828);
    v30 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      a1,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)a1 + 672));
    Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(a1);
    Microsoft::Diagnostics::IAsimovEvent::Render(a1, (__int64)&v29);
    v16 = v34;
    v17 = std::wstring::wstring((__int64)v32, (__int64)qword_1802D5C50);
    v18 = xmmword_1802D6868;
    StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a1, v28, v19, v20);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
      v14,
      v33,
      (__int64)a1,
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      v17,
      *StorageBufferType,
      v18,
      v15);
    std::string::_Tidy_deallocate((__int64)v33);
    if ( v30 )
    {
      v24 = _Mtx_unlock(v29);
      if ( v24 )
        std::_Throw_C_error(v24);
    }
    if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
      Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(xmmword_1802D6898, a1, v16);
    LOBYTE(v25) = *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a1, v28, v22, v23);
    Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(v26, v25);
    return 0LL;
  }
}
