/*
 * XREFs of ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180013338
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800042E0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180040CA4 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180052D10 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180052D54 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180052E6C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x180052EA0 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800532F4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065F34 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18006D968 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AFE48 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x180202810 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistHostSyntheticEvent(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        char a2)
{
  char *v4; // r14
  __int64 v5; // rdi
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // r8d
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  int v14; // r15d
  __int64 v15; // r14
  unsigned __int64 v16; // r12
  Microsoft::Diagnostics::HeartBeat *v17; // rdi
  char *StorageBufferType; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int cData; // [rsp+20h] [rbp-148h]
  char v22; // [rsp+50h] [rbp-118h] BYREF
  _BYTE v23[15]; // [rsp+51h] [rbp-117h] BYREF
  __int64 v24; // [rsp+60h] [rbp-108h] BYREF
  char v25; // [rsp+68h] [rbp-100h]
  __int64 v26[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+90h] [rbp-D8h]
  _BYTE v28[16]; // [rsp+98h] [rbp-D0h] BYREF
  int v29[4]; // [rsp+A8h] [rbp-C0h] BYREF
  unsigned __int64 v30; // [rsp+B8h] [rbp-B0h]
  _BYTE pData[32]; // [rsp+D0h] [rbp-98h] BYREF
  _DWORD *v32; // [rsp+F0h] [rbp-78h]
  __int64 v33; // [rsp+F8h] [rbp-70h]
  __int64 v34; // [rsp+100h] [rbp-68h]
  _DWORD v35[2]; // [rsp+108h] [rbp-60h] BYREF
  _DWORD *v36; // [rsp+110h] [rbp-58h]
  __int64 v37; // [rsp+118h] [rbp-50h]
  __int64 v38; // [rsp+120h] [rbp-48h]
  _DWORD v39[2]; // [rsp+128h] [rbp-40h] BYREF
  char *v40; // [rsp+130h] [rbp-38h]
  __int64 v41; // [rsp+138h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v27 = -2LL;
  v4 = (char *)this + 160;
  std::wstring::operator std::wstring_view((char *)this + 160, &v24);
  v5 = xmmword_180345050;
  LOBYTE(v6) = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetPersistence(this, &v22);
  if ( (unsigned __int8)Microsoft::Diagnostics::KillSwitchManager::IsKilled(v5, &v24, v6) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v7 = *(_DWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, v26) + 8);
        v8 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, v28);
        v32 = v35;
        v33 = 2LL;
        v34 = v8;
        v35[0] = 2 * v7;
        v35[1] = 0;
        std::wstring::operator std::wstring_view(v4, &v24);
        std::wstring::operator std::wstring_view(v9, &v24);
        v36 = v39;
        v37 = 2LL;
        v38 = v24;
        v39[0] = 2 * v10;
        v39[1] = 0;
        v22 = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetPersistence(this, v23);
        v40 = &v22;
        v41 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AAD37, v11, v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x191,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
             (const char *)0x9D,
             cData);
  }
  else
  {
    v14 = *((_DWORD *)&xmmword_180344FC0 + 2);
    v15 = qword_180344F88;
    v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180344F88 + 120LL))(qword_180344F88);
    v25 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      this,
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)this + 784));
    Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(this);
    Microsoft::Diagnostics::IAsimovEvent::Render(this, (__int64)&v24);
    v16 = v30;
    *(_OWORD *)v26 = *(_OWORD *)std::wstring::operator std::wstring_view(&qword_180345B10, v28);
    v17 = xmmword_180344FD0;
    StorageBufferType = (char *)Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(this, v23);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
      v14,
      (int)v29,
      (int)this,
      (int)&GUID_NULL,
      (__int64)&GUID_NULL,
      (__int64)v26,
      *StorageBufferType,
      v17,
      v15);
    std::string::~string((void **)v29);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v24);
    if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
      Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(*(&xmmword_180344FF0 + 1), this, v16);
    if ( (a2 & 2) == 0 )
    {
      LOBYTE(v19) = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetLatency(this, v23);
      Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(v20, v19);
    }
    return 0LL;
  }
}
