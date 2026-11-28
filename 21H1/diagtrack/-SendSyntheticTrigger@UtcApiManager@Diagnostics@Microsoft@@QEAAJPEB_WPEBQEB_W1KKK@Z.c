/*
 * XREFs of ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CE394
 * Callers:
 *     UtcApi_SendSyntheticTrigger @ 0x18023A5C0 (UtcApi_SendSyntheticTrigger.c)
 * Callees:
 *     ?clear@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x1800142A4 (-clear@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18001A4D0 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180020E74 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038B00 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x18004FE5C (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x180089F0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CBC1C (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18010FBF0 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x180160954 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18017AA50 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1801A2B14 (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1801BD17C (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1801BE25C (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 *     ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x1801CC890 (-Input@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z.c)
 *     ?WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJPEAK@Z @ 0x1801D2010 (-WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV-$span@QEAX$0-0@gsl@@_NKJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *const *a3,
        const wchar_t *const *a4,
        unsigned int a5,
        char a6,
        unsigned int a7)
{
  ULONGLONG TickCount64; // rax
  _QWORD *v11; // rcx
  _QWORD *i; // rax
  _DWORD *v13; // rax
  unsigned int *v15; // rsi
  int *v16; // rdx
  int *v17; // rcx
  char *v18; // rdi
  int *v19; // rax
  int v20; // eax
  _DWORD *v21; // rcx
  unsigned int v22; // eax
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  std::_Ref_count_base *v30; // rbx
  _QWORD *CachedGroupInfo; // rdx
  unsigned int j; // ebx
  const wchar_t *v33; // rcx
  char **v34; // r9
  __int64 v35; // rax
  Microsoft::Diagnostics::MatchEngine *v36; // rcx
  std::_Ref_count_base *v37; // rcx
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  char *v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  int v52; // eax
  unsigned int v53; // edi
  __int64 v54; // rcx
  char *v55; // rbx
  unsigned int Pid; // [rsp+40h] [rbp-A08h] BYREF
  unsigned int v57; // [rsp+44h] [rbp-A04h] BYREF
  int v58; // [rsp+48h] [rbp-A00h] BYREF
  char *v59; // [rsp+50h] [rbp-9F8h] BYREF
  __int128 v60; // [rsp+58h] [rbp-9F0h]
  std::_Ref_count_base *v61[2]; // [rsp+70h] [rbp-9D8h] BYREF
  char *v62; // [rsp+80h] [rbp-9C8h] BYREF
  __int128 v63; // [rsp+88h] [rbp-9C0h] BYREF
  __int64 v64; // [rsp+98h] [rbp-9B0h]
  int v65; // [rsp+A0h] [rbp-9A8h] BYREF
  unsigned __int64 v66; // [rsp+A8h] [rbp-9A0h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-998h] BYREF
  _BYTE v68[24]; // [rsp+B8h] [rbp-990h] BYREF
  std::_Ref_count_base *v69[2]; // [rsp+D0h] [rbp-978h] BYREF
  __int64 v70[2]; // [rsp+E0h] [rbp-968h] BYREF
  __int128 v71; // [rsp+F0h] [rbp-958h]
  __m128i v72; // [rsp+100h] [rbp-948h]
  __m128i v73; // [rsp+110h] [rbp-938h]
  __m128i v74; // [rsp+120h] [rbp-928h]
  __m128i v75; // [rsp+130h] [rbp-918h]
  __m128i v76; // [rsp+140h] [rbp-908h]
  __int128 v77; // [rsp+150h] [rbp-8F8h] BYREF
  __m128i v78; // [rsp+160h] [rbp-8E8h] BYREF
  __m128i v79; // [rsp+170h] [rbp-8D8h] BYREF
  __m128i v80; // [rsp+180h] [rbp-8C8h] BYREF
  __int128 v81; // [rsp+190h] [rbp-8B8h] BYREF
  __m128i v82; // [rsp+1A0h] [rbp-8A8h] BYREF
  __int64 v83; // [rsp+1B0h] [rbp-898h] BYREF
  std::_Ref_count_base *v84; // [rsp+1B8h] [rbp-890h]
  __m128i v85; // [rsp+1C0h] [rbp-888h] BYREF
  __int128 v86; // [rsp+1D0h] [rbp-878h] BYREF
  __int64 v87; // [rsp+1E0h] [rbp-868h] BYREF
  int v88[246]; // [rsp+1F0h] [rbp-858h] BYREF
  _OWORD v89[3]; // [rsp+5C8h] [rbp-480h] BYREF
  _BYTE v90[1040]; // [rsp+600h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A48h] [rbp+0h]

  v62 = (char *)a2;
  if ( !a2 || a5 && (!a3 || !a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v68,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 504));
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)this + 81) <= 0x36EE80 )
  {
    Pid = 0;
    I_RpcBindingInqLocalClientPID(0LL, &Pid);
    v13 = (_DWORD *)*((_QWORD *)this + 78);
    if ( v13 != *((_DWORD **)this + 79) )
    {
      do
      {
        if ( *v13 == Pid )
          break;
        ++v13;
      }
      while ( v13 != *((_DWORD **)this + 79) );
      if ( v13 != *((_DWORD **)this + 79) )
      {
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v68);
        return 2277838904LL;
      }
    }
    v15 = (unsigned int *)((char *)this + 584);
    Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input((__int64)this + 584, &Pid);
    v57 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 656);
    if ( *((_DWORD *)this + 146) > v57 )
    {
      v16 = (int *)*((_QWORD *)this + 76);
      v17 = (int *)*((_QWORD *)this + 75);
      v18 = (char *)v17;
      if ( v17 != v16 )
      {
        while ( 1 )
        {
          v17 += 2;
          if ( v17 == v16 )
            break;
          if ( *((_DWORD *)v18 + 1) < (unsigned int)v17[1] )
            v18 = (char *)v17;
        }
      }
      v58 = *(_DWORD *)v18;
      std::vector<unsigned long>::emplace_back<unsigned long &>((__int64)this + 624, &v58);
      *(_QWORD *)&v71 = L"UtcApiManager_SendSyntheticTriggerThrottled";
      *((_QWORD *)&v71 + 1) = 43LL;
      v77 = v71;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v88,
        (__int64)&v77,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v72.m128i_i64[0] = (__int64)L"FinalEventName";
      v72.m128i_i64[1] = 14LL;
      v78 = v72;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>((__int64)v88, (__int64)v89, &v78, &v62);
      v73.m128i_i64[0] = (__int64)L"TopOffendingPidHitCount";
      v73.m128i_i64[1] = 23LL;
      v79 = v73;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v88, v89, &v79, v18 + 4);
      v74.m128i_i64[0] = (__int64)L"LimitPerHourSetting";
      v74.m128i_i64[1] = 19LL;
      v80 = v74;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v88, v89, &v80, (char *)&v57);
      v81 = 0LL;
      v19 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v65,
              (__int64)&v81);
      v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v88,
              *v19);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9F0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v20);
      v21 = (_DWORD *)*((_QWORD *)this + 75);
      if ( v21 != *((_DWORD **)this + 76) )
      {
        do
        {
          if ( *v21 == v58 )
            break;
          v21 += 2;
        }
        while ( v21 != *((_DWORD **)this + 76) );
        if ( v21 != *((_DWORD **)this + 76) )
        {
          v22 = v21[1];
          if ( v22 >= *v15 )
            v22 = *v15;
          *v15 -= v22;
          while ( 1 )
          {
            v23 = (_QWORD *)*((_QWORD *)this + 75);
            if ( v23 >= (_QWORD *)v21 )
              break;
            *v21 = *(v21 - 2);
            v21[1] = *(v21 - 1);
            v21 -= 2;
          }
          *v23 = 0LL;
        }
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v88);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v68);
      return 2277838904LL;
    }
  }
  else
  {
    *((_QWORD *)this + 81) = TickCount64;
    std::vector<unsigned __int64>::clear((__int64 *)this + 78);
    v11 = (_QWORD *)*((_QWORD *)this + 76);
    for ( i = (_QWORD *)*((_QWORD *)this + 75); i != v11; ++i )
      *i = 0LL;
    *((_DWORD *)this + 146) = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v68);
  if ( (dword_180380930 & 0x10) == 0 )
    return 0LL;
  v24 = a6 & 2 | 0x800LL;
  if ( (a6 & 4) == 0 )
    v24 = a6 & 2;
  v25 = v24 | 0x20000;
  if ( (a6 & 8) == 0 )
    v25 = v24;
  v26 = v25 | 0x1000000;
  if ( (a6 & 0x10) == 0 )
    v26 = v25;
  v27 = v26 | 0x2000000;
  if ( (a6 & 0x20) == 0 )
    v27 = v26;
  v28 = v27 | 0x80000000LL;
  if ( (a6 & 0x40) == 0 )
    v28 = v27;
  if ( !v28 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA22,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v75.m128i_i64[0] = (__int64)v62;
  v29 = -1LL;
  do
    ++v29;
  while ( *(_WORD *)&v62[2 * v29] );
  v75.m128i_i64[1] = v29;
  v82 = v75;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v90,
    &v82,
    v28,
    0LL,
    0,
    0,
    0,
    2);
  std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
    v61,
    (__int64)v90);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v90);
  v30 = v61[0];
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                      (__int64)qword_1803807D8,
                      &v83,
                      &s_microsoftTelemetryGroupId);
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken((__int64)v30, CachedGroupInfo);
  if ( v84 )
    std::_Ref_count_base::_Decref(v84);
  for ( j = 0; j < a5; ++j )
  {
    v33 = a3[j];
    if ( !v33 || (v34 = (char **)&a4[j], !*v34) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v61[1] )
        std::_Ref_count_base::_Decref(v61[1]);
      return 2147942487LL;
    }
    v76.m128i_i64[0] = (__int64)a3[j];
    v35 = -1LL;
    do
      ++v35;
    while ( v33[v35] );
    v76.m128i_i64[1] = v35;
    v85 = v76;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
      (__int64)v61[0],
      (__int64)v61[0] + 984,
      &v85,
      v34);
  }
  *((_BYTE *)v61[0] + 573) |= 0x40u;
  v59 = 0LL;
  v60 = 0LL;
  v66 = (unsigned __int64)&v59 & -(__int64)((a6 & 1) != 0);
  v36 = xmmword_1803807E0;
  *(_OWORD *)v69 = 0LL;
  if ( v61[1] )
    _InterlockedIncrement((volatile signed __int32 *)v61[1] + 2);
  *(_OWORD *)v69 = *(_OWORD *)v61;
  Microsoft::Diagnostics::MatchEngine::ProcessEvent(v36, v69, &v66);
  v37 = v69[1];
  if ( v69[1] )
    std::_Ref_count_base::_Decref(v69[1]);
  v38 = xmmword_180380890;
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    (__int64)v37,
    (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)xmmword_180380890 + 200),
    (_DWORD *)xmmword_180380890 + 75);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v39,
    (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v38 + 608),
    (_DWORD *)v38 + 177);
  v43 = v59;
  v44 = v60;
  if ( a7 && v59 != (char *)v60 )
  {
    v63 = 0LL;
    v64 = 0LL;
    while ( v43 != (char *)v44 )
    {
      v67 = **(_QWORD **)v43;
      std::vector<void *>::push_back((__int64 *)&v63, &v67);
      v43 += 16;
    }
    v45 = gsl::narrow<__int64,unsigned __int64>((__int64)(*((_QWORD *)&v63 + 1) - v63) >> 3, v40, v42);
    v46 = v63;
    gsl::details::extent_type<-1>::extent_type<-1>(v70, v45, v47);
    v70[1] = v46;
    if ( v70[0] < 0 || !v46 && v70[0] )
    {
      _o_terminate(v49, v48, v50);
      __debugbreak();
      __debugbreak();
      JUMPOUT(0x1801CEC47LL);
    }
    v86 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(&v87, v70, v50);
    LOBYTE(v51) = 1;
    v52 = Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjectsHr(&v86, v51, a7, 2147943860LL, 0LL);
    v53 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA47,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v52);
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v63);
      v55 = v59;
      if ( v59 )
      {
        std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
          v54,
          (__int64)v59,
          v60);
        std::_Deallocate<16,0>(
          v55,
          (const struct std::nothrow_t *)((*((_QWORD *)&v60 + 1) - (_QWORD)v55) & 0xFFFFFFFFFFFFFFF0uLL));
        v59 = 0LL;
        v60 = 0LL;
      }
      if ( v61[1] )
        std::_Ref_count_base::_Decref(v61[1]);
      return v53;
    }
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v63);
    v44 = v60;
    v43 = v59;
  }
  if ( v43 )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      v41,
      (__int64)v43,
      v44);
    std::_Deallocate<16,0>(
      v43,
      (const struct std::nothrow_t *)((*((_QWORD *)&v60 + 1) - (_QWORD)v43) & 0xFFFFFFFFFFFFFFF0uLL));
    v59 = 0LL;
    v60 = 0LL;
  }
  if ( v61[1] )
    std::_Ref_count_base::_Decref(v61[1]);
  return 0LL;
}
