/*
 * XREFs of ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18020BDD0
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800532F4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800140D0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180040C00 (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180205790 (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ??$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@6@V56@_K_K_NAEAH$0A@@std@@YA?AV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@0$$QEA_K2$$QEA_NAEAH@Z @ 0x180205918 (--$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$basic.c)
 *     ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020AAFC (-InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Tidy@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180210BC8 (-_Tidy@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1802110D8 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int128 *a2,
        _QWORD *a3)
{
  int v6; // eax
  void *v7; // rdx
  const char *v8; // r9
  int v9; // eax
  char *v10; // rcx
  HANDLE Thread; // rax
  _DWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  _DWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  const struct _GUID *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // rax
  char v28[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v29; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  _Mtx_t v32[3]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v33; // [rsp+98h] [rbp-70h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v35[784]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v36[4]; // [rsp+3C8h] [rbp+2C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v32[1] = (_Mtx_t)-2LL;
  v32[0] = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304);
  v6 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
  if ( v6 )
    std::_Throw_C_error(v6);
  if ( !*((_BYTE *)this + 1489) && !*((_BYTE *)this + 1490) )
  {
    if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 80)
      || *((_BYTE *)this + 1488) )
    {
      if ( *((_BYTE *)this + 1492) )
      {
        *((_WORD *)this + 745) = 1;
        v29.m128i_i64[0] = (__int64)L"EventTranscriptDisabled_0";
        v29.m128i_i64[1] = 25LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v35,
          (__int128 *)v29.m128i_i8,
          0x1000000LL,
          0x800000000000LL,
          0,
          0,
          0);
        v29 = 0LL;
        v16 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)&v30,
                          (unsigned __int8 **)&v29);
        v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v35,
                *v16,
                v17,
                v18);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            289LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v19);
        goto LABEL_22;
      }
LABEL_24:
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::_Tidy((char *)this + 1448);
      goto LABEL_34;
    }
    *((_DWORD *)this + 300) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 304);
    *((_DWORD *)this + 301) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 528);
    *((_DWORD *)this + 302) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 752);
    if ( !*((_BYTE *)this + 1491) )
    {
      *((_BYTE *)this + 1491) = 1;
      if ( !*((_QWORD *)this + 7) )
      {
        v9 = Microsoft::Diagnostics::EventTranscriptManager::InitializeSqliteApi(this);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            230LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v9);
          goto LABEL_34;
        }
      }
      if ( !*((_QWORD *)this + 7) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          235LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v8);
        __debugbreak();
      }
      if ( *((_BYTE *)this + 1492) )
      {
LABEL_33:
        wil::details::SetEvent(*((wil::details **)this + 9), v7);
        goto LABEL_34;
      }
      v10 = (char *)*((_QWORD *)this + 8);
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v10, 0) )
          goto LABEL_34;
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 8,
          0LL);
      }
      *((_BYTE *)this + 1489) = 1;
      Thread = CreateThread(0LL, 0LL, Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProc, this, 0, 0LL);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 8,
        Thread);
      v29.m128i_i64[0] = (__int64)L"EventTranscriptEnabled_0";
      v29.m128i_i64[1] = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v35,
        (__int128 *)v29.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v29.m128i_i64[0] = (__int64)L"MaxEventsPerCommit";
      v29.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v35, v36, &v29, (__int64)this + 1200);
      v29.m128i_i64[0] = (__int64)L"PeriodicCommitTimeSec";
      v29.m128i_i64[1] = 21LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v35, v36, &v29, (__int64)this + 1204);
      v29 = 0LL;
      v12 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)&v30,
                        (unsigned __int8 **)&v29);
      v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v35,
              *v12,
              v13,
              v14);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          273LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v15);
LABEL_22:
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v35);
      goto LABEL_33;
    }
    if ( !*((_BYTE *)this + 1492) )
      goto LABEL_24;
    v20 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 56LL))(a3);
    if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v20) )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 56LL))(a3);
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::find(
        (char *)this + 1608,
        &v30,
        v21);
      v22 = v30;
      if ( (_QWORD)v30 != *((_QWORD *)this + 201) )
      {
        v28[0] = (*((_BYTE *)a3 + 380) & 0x40) != 0;
        v31 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 32LL))(a3);
        v29.m128i_i64[0] = a3[4];
        v23 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 48LL))(a3);
        v24 = v23 + 2;
        if ( v23[5] >= 8uLL )
          v24 = (_QWORD *)v23[2];
        v25 = v23[4];
        *(_QWORD *)&v30 = v24;
        *((_QWORD *)&v30 + 1) = v25;
        v33 = v30;
        v26 = a3 + 12;
        if ( a3[15] >= 8uLL )
          v26 = (_QWORD *)a3[12];
        v27 = a3[14];
        *(_QWORD *)&v30 = v26;
        *((_QWORD *)&v30 + 1) = v27;
        v34 = v30;
        std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem,std::wstring_view,std::string_view &,std::wstring_view,unsigned __int64,unsigned __int64,bool,int &,0>(
          &v30,
          &v34,
          a2,
          &v33,
          v29.m128i_i64,
          &v31,
          v28,
          (_DWORD *)(v22 + 44));
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
          (_QWORD *)this + 181,
          (__int64 *)&v30);
        if ( (_QWORD)v30 )
          (**(void (__fastcall ***)(_QWORD, __int64))v30)(v30, 1LL);
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(v32);
}
