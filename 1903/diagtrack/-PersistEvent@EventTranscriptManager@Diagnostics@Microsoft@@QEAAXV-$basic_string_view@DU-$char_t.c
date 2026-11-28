/*
 * XREFs of ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18021BF3C
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18004311C (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001DDC0 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@6@V56@_K_K_NAEAHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@V86@_KAEBVIAsimovEvent@34@$0A@@std@@YA?AV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@0$$QEA_K2$$QEA_NAEAH$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@52AEBVIAsimovEvent@Diagnostics@Microsoft@@@Z @ 0x18001E6C4 (--$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$basic.c)
 *     ?GetViewingMetadata@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AUViewingMetadata@23@XZ @ 0x180020884 (-GetViewingMetadata@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AUViewingMetadata@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180037A7C (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800595C0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W@Z @ 0x180120E18 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_180120E18.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180210968 (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1802198EC (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021A49C (-InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Tidy@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180222B58 (-_Tidy@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180223104 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int128 *a2,
        _QWORD *a3)
{
  char v6; // bl
  int v7; // eax
  int v8; // eax
  void *v9; // rdx
  const char *v10; // r9
  bool v11; // zf
  int v12; // eax
  char *v13; // rcx
  HANDLE Thread; // rax
  _DWORD *v15; // rax
  int v16; // eax
  _DWORD *v17; // rax
  int v18; // eax
  const struct _GUID *v19; // rax
  Microsoft::Diagnostics::ViewingMetadata *ViewingMetadata; // rax
  char v21; // di
  const struct _GUID *v22; // rax
  __m128i *v23; // rax
  __int64 v24; // rbx
  int ResolvedBinaryInfo; // eax
  wil::details::in1diag3 *v26; // rcx
  double v27; // xmm0_8
  unsigned __int64 v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rax
  char v34[8]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v35[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v36; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h] BYREF
  _Mtx_t v38[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v39; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v41; // [rsp+C8h] [rbp-40h] BYREF
  void *v42[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v43; // [rsp+E8h] [rbp-20h]
  int v44[4]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  int v46[246]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v47[3]; // [rsp+4F0h] [rbp+3E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  v38[1] = (_Mtx_t)-2LL;
  v6 = 0;
  LODWORD(v35[1]) = 0;
  v38[0] = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528);
  v7 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( !*((_BYTE *)this + 1713) && !*((_BYTE *)this + 1714) )
  {
    if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 80)
      || *((_BYTE *)this + 1712) )
    {
      if ( *((_BYTE *)this + 1716) )
      {
        *((_WORD *)this + 857) = 1;
        v41.m128i_i64[0] = (__int64)L"EventTranscriptDisabled_0";
        v41.m128i_i64[1] = 25LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v46,
          (__int128 *)v41.m128i_i8,
          0x1000000LL,
          0x800000000000LL,
          0,
          0,
          0);
        v41 = 0LL;
        v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v35[1],
                (__int64)&v41);
        v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v46,
                *v17);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            331LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v18);
        goto LABEL_25;
      }
LABEL_27:
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::_Tidy((char *)this + 1672);
      goto LABEL_51;
    }
    *((_DWORD *)this + 356) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 304);
    *((_DWORD *)this + 357) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 528);
    v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 752);
    if ( !v8 )
      v8 = 1;
    *((_DWORD *)this + 358) = v8;
    if ( !*((_BYTE *)this + 1715) )
    {
      *((_BYTE *)this + 1715) = 1;
      v11 = *((_QWORD *)this + 7) == 0LL;
      if ( !*((_QWORD *)this + 7) )
      {
        v12 = Microsoft::Diagnostics::EventTranscriptManager::InitializeSqliteApi(this);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            271LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v12);
          goto LABEL_51;
        }
        v11 = *((_QWORD *)this + 7) == 0LL;
      }
      if ( v11 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          277LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v10);
        __debugbreak();
      }
      if ( *((_BYTE *)this + 1716) )
      {
LABEL_50:
        wil::details::SetEvent(*((wil::details **)this + 9), v9);
        goto LABEL_51;
      }
      v13 = (char *)*((_QWORD *)this + 8);
      if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v13, 0) )
          goto LABEL_51;
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 8,
          0LL);
      }
      *((_BYTE *)this + 1713) = 1;
      Thread = CreateThread(0LL, 0LL, Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProc, this, 0, 0LL);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 8,
        Thread);
      v41.m128i_i64[0] = (__int64)L"EventTranscriptEnabled_0";
      v41.m128i_i64[1] = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v46,
        (__int128 *)v41.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v41.m128i_i64[0] = (__int64)L"MaxEventsPerCommit";
      v41.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v46, v47, &v41, (__int64)this + 1424);
      v41.m128i_i64[0] = (__int64)L"PeriodicCommitTimeSec";
      v41.m128i_i64[1] = 21LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v46, v47, &v41, (__int64)this + 1428);
      v41 = 0LL;
      v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v35[1],
              (__int64)&v41);
      v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v46,
              *v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          315LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v16);
LABEL_25:
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v46);
      goto LABEL_50;
    }
    if ( !*((_BYTE *)this + 1716) )
      goto LABEL_27;
    v19 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 56LL))(a3);
    if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v19)
      || (ViewingMetadata = Microsoft::Diagnostics::IAsimovEvent::GetViewingMetadata(
                              (__int64)a3,
                              (Microsoft::Diagnostics::ViewingMetadata *)v46),
          v6 = 1,
          v21 = 1,
          !std::operator!=<wchar_t>((__int64)ViewingMetadata, (char *)L"Microsoft Edge")) )
    {
      v21 = 0;
    }
    if ( (v6 & 1) != 0 )
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v46);
    if ( !v21 )
    {
      v22 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 56LL))(a3);
      v23 = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v22)
          ? (__m128i *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 56LL))(a3)
          : (__m128i *)&GUID_NULL;
      v41 = *v23;
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::find(
        (char *)this + 1832,
        &v35[1],
        &v41);
      v24 = v35[1];
      if ( v35[1] != *((_QWORD *)this + 229) )
      {
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOBYTE(v44[0]) = 0;
        v43 = si128;
        LOBYTE(v42[0]) = 0;
        ResolvedBinaryInfo = Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo(
                               (__int64)this,
                               (__int64)a3,
                               v44,
                               v42);
        v26 = retaddr;
        if ( ResolvedBinaryInfo < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            365LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)ResolvedBinaryInfo);
        v27 = _o_round(v26);
        v28 = 0LL;
        if ( v27 >= 9.223372036854776e18 )
        {
          v27 = v27 - 9.223372036854776e18;
          if ( v27 < 9.223372036854776e18 )
            v28 = 0x8000000000000000uLL;
        }
        v36 = v28 + (unsigned int)(int)v27;
        v34[0] = (*((_BYTE *)a3 + 572) & 0x40) != 0;
        v37 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 32LL))(a3);
        v41.m128i_i64[0] = a3[32];
        v29 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 48LL))(a3);
        v30 = v29 + 2;
        if ( v29[5] >= 8uLL )
          v30 = (_QWORD *)v29[2];
        v31 = v29[4];
        v35[1] = v30;
        v35[2] = v31;
        v39 = *(_OWORD *)&v35[1];
        v32 = a3 + 36;
        if ( a3[39] >= 8uLL )
          v32 = (_QWORD *)a3[36];
        v33 = a3[38];
        v35[1] = v32;
        v35[2] = v33;
        v40 = *(_OWORD *)&v35[1];
        std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem,std::wstring_view,std::string_view &,std::wstring_view,unsigned __int64,unsigned __int64,bool,int &,std::string,std::string,unsigned __int64,Microsoft::Diagnostics::IAsimovEvent const &,0>(
          &v35[1],
          &v40,
          a2,
          &v39,
          v41.m128i_i64,
          &v37,
          v34,
          (_DWORD *)(v24 + 44),
          (__int64)v44,
          (__int64)v42,
          (__int64 *)&v36,
          (__int64)a3);
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
          (_QWORD *)this + 209,
          &v35[1]);
        if ( v35[1] )
          (**(void (__fastcall ***)(_QWORD, __int64))v35[1])(v35[1], 1LL);
        std::string::_Tidy_deallocate((__int64)v42);
        std::string::_Tidy_deallocate((__int64)v44);
        goto LABEL_50;
      }
    }
  }
LABEL_51:
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(v38);
}
