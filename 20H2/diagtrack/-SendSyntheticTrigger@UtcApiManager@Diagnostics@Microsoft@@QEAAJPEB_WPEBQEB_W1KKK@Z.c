/*
 * XREFs of ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CC128
 * Callers:
 *     UtcApi_SendSyntheticTrigger @ 0x18023A3A0 (UtcApi_SendSyntheticTrigger.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18001B20C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800385D4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180040340 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18006BA10 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x180071680 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?clear@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x18008E03C (-clear@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800A0D00 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B1FA4 (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x1800BC2CC (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x180151C90 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18016A004 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18019DEE0 (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1801BAF7C (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1801BC05C (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 *     ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x1801CA624 (-Input@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z.c)
 *     ?WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJPEAK@Z @ 0x1801CFDAC (-WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV-$span@QEAX$0-0@gsl@@_NKJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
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
  _QWORD *v12; // rcx
  _QWORD *i; // rax
  _DWORD *v14; // rax
  unsigned int *v16; // rsi
  int *v17; // rdx
  int *v18; // rcx
  char *v19; // rdi
  unsigned int *v20; // rax
  int v21; // eax
  _DWORD *v22; // rcx
  unsigned int v23; // eax
  _QWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  std::_Ref_count_base *v31; // rbx
  _QWORD *CachedGroupInfo; // rdx
  unsigned int j; // ebx
  const wchar_t *v34; // rcx
  char **v35; // r9
  __int64 v36; // rax
  Microsoft::Diagnostics::MatchEngine *v37; // rcx
  std::_Ref_count_base *v38; // rcx
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  char *v44; // rbx
  __int64 v45; // rdi
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rdx
  int v53; // eax
  unsigned int v54; // edi
  __int64 v55; // rcx
  char *v56; // rbx
  unsigned int Pid; // [rsp+40h] [rbp-A08h] BYREF
  unsigned int v58; // [rsp+44h] [rbp-A04h] BYREF
  int v59; // [rsp+48h] [rbp-A00h] BYREF
  char *v60; // [rsp+50h] [rbp-9F8h] BYREF
  __int128 v61; // [rsp+58h] [rbp-9F0h]
  std::_Ref_count_base *v62[2]; // [rsp+70h] [rbp-9D8h] BYREF
  __int128 v63; // [rsp+80h] [rbp-9C8h] BYREF
  __int64 v64; // [rsp+90h] [rbp-9B8h]
  int v65; // [rsp+98h] [rbp-9B0h] BYREF
  int v66; // [rsp+9Ch] [rbp-9ACh] BYREF
  char *v67; // [rsp+A0h] [rbp-9A8h] BYREF
  unsigned __int64 v68; // [rsp+A8h] [rbp-9A0h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-998h] BYREF
  _BYTE v70[24]; // [rsp+B8h] [rbp-990h] BYREF
  std::_Ref_count_base *v71[2]; // [rsp+D0h] [rbp-978h] BYREF
  __int64 v72[2]; // [rsp+E0h] [rbp-968h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-958h]
  __m128i v74; // [rsp+100h] [rbp-948h]
  __m128i v75; // [rsp+110h] [rbp-938h]
  __m128i v76; // [rsp+120h] [rbp-928h]
  __m128i v77; // [rsp+130h] [rbp-918h]
  __m128i v78; // [rsp+140h] [rbp-908h]
  __int128 v79; // [rsp+150h] [rbp-8F8h] BYREF
  __m128i v80; // [rsp+160h] [rbp-8E8h] BYREF
  __m128i v81; // [rsp+170h] [rbp-8D8h] BYREF
  __m128i v82; // [rsp+180h] [rbp-8C8h] BYREF
  __int128 v83; // [rsp+190h] [rbp-8B8h] BYREF
  __m128i v84; // [rsp+1A0h] [rbp-8A8h] BYREF
  __int64 v85; // [rsp+1B0h] [rbp-898h] BYREF
  std::_Ref_count_base *v86; // [rsp+1B8h] [rbp-890h]
  __m128i v87; // [rsp+1C0h] [rbp-888h] BYREF
  __int128 v88; // [rsp+1D0h] [rbp-878h] BYREF
  __int64 v89; // [rsp+1E0h] [rbp-868h] BYREF
  int v90[246]; // [rsp+1F0h] [rbp-858h] BYREF
  _OWORD v91[3]; // [rsp+5C8h] [rbp-480h] BYREF
  char *v92[130]; // [rsp+600h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A48h] [rbp+0h]

  v67 = (char *)a2;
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
    (__int64)v70,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 504));
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)this + 81) <= 0x36EE80 )
  {
    Pid = 0;
    I_RpcBindingInqLocalClientPID(0LL, &Pid);
    v14 = (_DWORD *)*((_QWORD *)this + 78);
    if ( v14 != *((_DWORD **)this + 79) )
    {
      do
      {
        if ( *v14 == Pid )
          break;
        ++v14;
      }
      while ( v14 != *((_DWORD **)this + 79) );
      if ( v14 != *((_DWORD **)this + 79) )
      {
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v70);
        return 2277838904LL;
      }
    }
    v16 = (unsigned int *)((char *)this + 584);
    Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input((__int64)this + 584, &Pid);
    v58 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 656);
    if ( *((_DWORD *)this + 146) > v58 )
    {
      v17 = (int *)*((_QWORD *)this + 76);
      v18 = (int *)*((_QWORD *)this + 75);
      v19 = (char *)v18;
      if ( v18 != v17 )
      {
        while ( 1 )
        {
          v18 += 2;
          if ( v18 == v17 )
            break;
          if ( *((_DWORD *)v19 + 1) < (unsigned int)v18[1] )
            v19 = (char *)v18;
        }
      }
      v59 = *(_DWORD *)v19;
      std::vector<unsigned long>::emplace_back<unsigned long &>((__int64)this + 624, &v59);
      *(_QWORD *)&v73 = L"UtcApiManager_SendSyntheticTriggerThrottled";
      *((_QWORD *)&v73 + 1) = 43LL;
      v79 = v73;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v90,
        (__int64)&v79,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v74.m128i_i64[0] = (__int64)L"FinalEventName";
      v74.m128i_i64[1] = 14LL;
      v80 = v74;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>((__int64)v90, (__int64)v91, &v80, &v67);
      v75.m128i_i64[0] = (__int64)L"TopOffendingPidHitCount";
      v75.m128i_i64[1] = 23LL;
      v81 = v75;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v90, v91, &v81, v19 + 4);
      v76.m128i_i64[0] = (__int64)L"LimitPerHourSetting";
      v76.m128i_i64[1] = 19LL;
      v82 = v76;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v90, v91, &v82, (char *)&v58);
      v83 = 0LL;
      v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v65,
              (__int64)&v83);
      v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v90,
              *v20);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9F0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v21);
      v22 = (_DWORD *)*((_QWORD *)this + 75);
      if ( v22 != *((_DWORD **)this + 76) )
      {
        do
        {
          if ( *v22 == v59 )
            break;
          v22 += 2;
        }
        while ( v22 != *((_DWORD **)this + 76) );
        if ( v22 != *((_DWORD **)this + 76) )
        {
          v23 = v22[1];
          if ( v23 >= *v16 )
            v23 = *v16;
          *v16 -= v23;
          while ( 1 )
          {
            v24 = (_QWORD *)*((_QWORD *)this + 75);
            if ( v24 >= (_QWORD *)v22 )
              break;
            *v22 = *(v22 - 2);
            v22[1] = *(v22 - 1);
            v22 -= 2;
          }
          *v24 = 0LL;
        }
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((char **)v90);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v70);
      return 2277838904LL;
    }
  }
  else
  {
    *((_QWORD *)this + 81) = TickCount64;
    std::vector<unsigned __int64>::clear((__int64 *)this + 78);
    v12 = (_QWORD *)*((_QWORD *)this + 76);
    for ( i = (_QWORD *)*((_QWORD *)this + 75); i != v12; ++i )
      *i = 0LL;
    *((_DWORD *)this + 146) = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v70);
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v66, 0) & 0x10) == 0 )
    return 0LL;
  v25 = a6 & 2 | 0x800LL;
  if ( (a6 & 4) == 0 )
    v25 = a6 & 2;
  v26 = v25 | 0x20000;
  if ( (a6 & 8) == 0 )
    v26 = v25;
  v27 = v26 | 0x1000000;
  if ( (a6 & 0x10) == 0 )
    v27 = v26;
  v28 = v27 | 0x2000000;
  if ( (a6 & 0x20) == 0 )
    v28 = v27;
  v29 = v28 | 0x80000000LL;
  if ( (a6 & 0x40) == 0 )
    v29 = v28;
  if ( !v29 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA22,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v77.m128i_i64[0] = (__int64)a2;
  v30 = -1LL;
  do
    ++v30;
  while ( a2[v30] );
  v77.m128i_i64[1] = v30;
  v84 = v77;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v92,
    &v84,
    v29,
    0LL,
    0,
    0,
    0,
    2);
  std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
    v62,
    (__int64)v92);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v92);
  v31 = v62[0];
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                      (__int64)qword_1803859B8,
                      &v85,
                      &s_microsoftTelemetryGroupId);
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken((__int64)v31, (__int64)CachedGroupInfo);
  if ( v86 )
    std::_Ref_count_base::_Decref(v86);
  for ( j = 0; j < a5; ++j )
  {
    v34 = a3[j];
    if ( !v34 || (v35 = (char **)&a4[j], !*v35) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v62[1] )
        std::_Ref_count_base::_Decref(v62[1]);
      return 2147942487LL;
    }
    v78.m128i_i64[0] = (__int64)a3[j];
    v36 = -1LL;
    do
      ++v36;
    while ( v34[v36] );
    v78.m128i_i64[1] = v36;
    v87 = v78;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
      (__int64)v62[0],
      (__int64)v62[0] + 984,
      &v87,
      v35);
  }
  *((_BYTE *)v62[0] + 573) |= 0x40u;
  v60 = 0LL;
  v61 = 0LL;
  v68 = (unsigned __int64)&v60 & -(__int64)((a6 & 1) != 0);
  v37 = xmmword_1803859C0;
  *(_OWORD *)v71 = 0LL;
  if ( v62[1] )
    _InterlockedIncrement((volatile signed __int32 *)v62[1] + 2);
  *(_OWORD *)v71 = *(_OWORD *)v62;
  Microsoft::Diagnostics::MatchEngine::ProcessEvent(v37, v71, &v68);
  v38 = v71[1];
  if ( v71[1] )
    std::_Ref_count_base::_Decref(v71[1]);
  v39 = xmmword_180385A70;
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    (__int64)v38,
    (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)xmmword_180385A70 + 200),
    (_DWORD *)xmmword_180385A70 + 75);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v40,
    (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v39 + 608),
    (_DWORD *)v39 + 177);
  v44 = v60;
  v45 = v61;
  if ( a7 && v60 != (char *)v61 )
  {
    v63 = 0LL;
    v64 = 0LL;
    while ( v44 != (char *)v45 )
    {
      v69 = **(_QWORD **)v44;
      std::vector<void *>::push_back((__int64)&v63, &v69);
      v44 += 16;
    }
    v46 = gsl::narrow<__int64,unsigned __int64>((__int64)(*((_QWORD *)&v63 + 1) - v63) >> 3, v41, v43);
    v47 = v63;
    gsl::details::extent_type<-1>::extent_type<-1>(v72, v46, v48);
    v72[1] = v47;
    if ( v72[0] < 0 || !v47 && v72[0] )
    {
      _o_terminate(v50, v49, v51);
      __debugbreak();
      __debugbreak();
      JUMPOUT(0x1801CC9E5LL);
    }
    v88 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(&v89, v72, v51);
    LOBYTE(v52) = 1;
    v53 = Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjectsHr(&v88, v52, a7, 2147943860LL, 0LL);
    v54 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA47,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v53);
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v63);
      v56 = v60;
      if ( v60 )
      {
        std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
          v55,
          (__int64)v60,
          v61);
        std::_Deallocate<16,0>(
          v56,
          (const struct std::nothrow_t *)((*((_QWORD *)&v61 + 1) - (_QWORD)v56) & 0xFFFFFFFFFFFFFFF0uLL));
        v60 = 0LL;
        v61 = 0LL;
      }
      if ( v62[1] )
        std::_Ref_count_base::_Decref(v62[1]);
      return v54;
    }
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v63);
    v45 = v61;
    v44 = v60;
  }
  if ( v44 )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      v42,
      (__int64)v44,
      v45);
    std::_Deallocate<16,0>(
      v44,
      (const struct std::nothrow_t *)((*((_QWORD *)&v61 + 1) - (_QWORD)v44) & 0xFFFFFFFFFFFFFFF0uLL));
    v60 = 0LL;
    v61 = 0LL;
  }
  if ( v62[1] )
    std::_Ref_count_base::_Decref(v62[1]);
  return 0LL;
}
