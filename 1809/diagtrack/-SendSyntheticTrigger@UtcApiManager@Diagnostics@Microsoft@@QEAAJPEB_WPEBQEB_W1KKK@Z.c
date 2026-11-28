/*
 * XREFs of ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E6738
 * Callers:
 *     UtcApi_SendSyntheticTrigger @ 0x1801D3290 (UtcApi_SendSyntheticTrigger.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_0d29e4a9a3f221e9d751a7bde60ad7ab___ @ 0x18001F35C (std--transform_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_wil--un.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MakeSyntheticTriggerEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@@Z @ 0x180025AD8 (-MakeSyntheticTriggerEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x180052334 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180052620 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800588BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1800588F8 (-terminate@details@gsl@@YAXXZ.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800AD84C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1800DAA78 (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800DAB5C (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1800DB8EC (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 *     ?ClearEntry@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAA_NAEBK@Z @ 0x1800DD17C (-ClearEntry@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAA_NAEBK@Z.c)
 *     ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x1800E43AC (-Input@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z.c)
 *     ?WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJ@Z @ 0x1800E9D10 (-WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAJV-$span@QEAX$0-0@gsl@@_NKJ@Z.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A674 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B07DC (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *const *a3,
        const wchar_t *const *a4,
        unsigned int a5,
        char a6,
        unsigned int a7)
{
  const wchar_t *const *v7; // r14
  ULONGLONG TickCount64; // rax
  _QWORD *v12; // rcx
  _QWORD *j; // rax
  const char *v14; // r9
  _DWORD *v15; // rcx
  _DWORD *v16; // rax
  int v17; // eax
  __int64 result; // rax
  _DWORD *v19; // rdi
  _DWORD *v20; // r9
  _DWORD *i; // r8
  _DWORD *v22; // rdx
  _DWORD *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  Microsoft::Diagnostics::IAsimovEvent *SyntheticTriggerEvent; // rdx
  __int64 *CachedGroupInfo; // rdx
  unsigned int k; // ebx
  const wchar_t *v38; // rcx
  __int64 *v39; // r9
  __int64 v40; // rax
  std::_Ref_count_base *v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rbx
  gsl::details *v45; // rax
  __int64 v46; // rdx
  gsl::details *v47; // rcx
  int v48; // eax
  unsigned int v49; // ebx
  unsigned int Pid; // [rsp+40h] [rbp-888h] BYREF
  unsigned int v51; // [rsp+44h] [rbp-884h] BYREF
  int v52; // [rsp+48h] [rbp-880h] BYREF
  __int128 v53; // [rsp+50h] [rbp-878h] BYREF
  _Mtx_t v54; // [rsp+60h] [rbp-868h] BYREF
  char v55; // [rsp+68h] [rbp-860h]
  const wchar_t *const *v56; // [rsp+70h] [rbp-858h] BYREF
  __int64 **v57; // [rsp+78h] [rbp-850h] BYREF
  __int128 v58; // [rsp+80h] [rbp-848h]
  __int128 v59; // [rsp+90h] [rbp-838h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-828h]
  _BYTE v61[8]; // [rsp+A8h] [rbp-820h] BYREF
  __int64 v62[2]; // [rsp+B0h] [rbp-818h] BYREF
  std::_Ref_count_base *v63[2]; // [rsp+C0h] [rbp-808h]
  __int128 v64; // [rsp+D0h] [rbp-7F8h]
  __int128 v65; // [rsp+E0h] [rbp-7E8h]
  __m128i v66; // [rsp+F0h] [rbp-7D8h]
  __m128i v67; // [rsp+100h] [rbp-7C8h]
  __m128i v68; // [rsp+110h] [rbp-7B8h]
  __int128 v69; // [rsp+120h] [rbp-7A8h]
  __m128i v70; // [rsp+130h] [rbp-798h]
  __int64 v71; // [rsp+140h] [rbp-788h]
  __int128 v72; // [rsp+150h] [rbp-778h] BYREF
  __m128i v73; // [rsp+160h] [rbp-768h] BYREF
  __m128i v74; // [rsp+170h] [rbp-758h] BYREF
  __m128i v75; // [rsp+180h] [rbp-748h] BYREF
  __int128 v76; // [rsp+190h] [rbp-738h] BYREF
  __int128 v77; // [rsp+1A0h] [rbp-728h] BYREF
  __int64 v78; // [rsp+1B0h] [rbp-718h] BYREF
  std::_Ref_count_base *v79; // [rsp+1B8h] [rbp-710h]
  __m128i v80; // [rsp+1C0h] [rbp-708h] BYREF
  __int128 v81; // [rsp+1D0h] [rbp-6F8h] BYREF
  _QWORD v82[2]; // [rsp+1E0h] [rbp-6E8h] BYREF
  _BYTE v83[784]; // [rsp+1F0h] [rbp-6D8h] BYREF
  __m128i v84[4]; // [rsp+500h] [rbp-3C8h] BYREF
  _BYTE v85[848]; // [rsp+540h] [rbp-388h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8C8h] [rbp+0h]

  v71 = -2LL;
  v7 = a4;
  v56 = a4;
  v62[0] = (__int64)a2;
  if ( !a2 || a5 && (!a3 || !a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x764,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v54,
      (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 496));
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 80) <= 0x36EE80 )
    {
      Pid = 0;
      I_RpcBindingInqLocalClientPID(0LL, &Pid);
      v15 = (_DWORD *)*((_QWORD *)this + 78);
      v82[1] = v15;
      v16 = (_DWORD *)*((_QWORD *)this + 77);
      if ( v16 != v15 )
      {
        do
        {
          if ( *v16 == Pid )
            break;
          ++v16;
        }
        while ( v16 != v15 );
        if ( v16 != v15 )
        {
          if ( v55 )
          {
            v17 = _Mtx_unlock(v54);
            if ( v17 )
              std::_Throw_C_error(v17);
          }
          return 2277838904LL;
        }
      }
      Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input((__int64)this + 576, &Pid);
      v51 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 648);
      if ( *((_DWORD *)this + 144) > v51 )
      {
        v19 = (_DWORD *)*((_QWORD *)this + 74);
        v20 = (_DWORD *)*((_QWORD *)this + 75);
        if ( v19 != v20 )
        {
          for ( i = v19 + 2; i != v20; i += 2 )
          {
            v22 = i;
            if ( v19[1] >= i[1] )
              v22 = v19;
            v19 = v22;
          }
        }
        v52 = *v19;
        std::vector<unsigned long>::emplace_back<unsigned long &>((__int64)this + 616, &v52);
        *(_QWORD *)&v65 = L"UtcApiManager_SendSyntheticTriggerThrottled";
        *((_QWORD *)&v65 + 1) = 43LL;
        v72 = v65;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v83,
          &v72,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v66.m128i_i64[0] = (__int64)L"FinalEventName";
        v66.m128i_i64[1] = 14LL;
        v73 = v66;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>((__int64)v83, (__int64)v84, &v73, v62);
        v67.m128i_i64[0] = (__int64)L"TopOffendingPidHitCount";
        v67.m128i_i64[1] = 23LL;
        v74 = v67;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v83, v84, &v74, (__int64)(v19 + 1));
        v68.m128i_i64[0] = (__int64)L"LimitPerHourSetting";
        v68.m128i_i64[1] = 19LL;
        v75 = v68;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v83, v84, &v75, (__int64)&v51);
        v76 = 0LL;
        v23 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)v61,
                          (unsigned __int8 **)&v76);
        v26 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v83,
                *v23,
                v24,
                v25);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1937LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v26);
        Microsoft::Diagnostics::ModeEstimator<unsigned long>::ClearEntry((int *)this + 144, &v52);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v83);
        if ( v55 )
        {
          v27 = _Mtx_unlock(v54);
          if ( v27 )
            std::_Throw_C_error(v27);
        }
        return 2277838904LL;
      }
      v7 = v56;
    }
    else
    {
      *((_QWORD *)this + 80) = TickCount64;
      *((_QWORD *)this + 78) = *((_QWORD *)this + 77);
      v12 = (_QWORD *)*((_QWORD *)this + 75);
      for ( j = (_QWORD *)*((_QWORD *)this + 74); j != v12; ++j )
        *j = 0LL;
      *((_DWORD *)this + 144) = 0;
    }
    if ( v55 )
    {
      v28 = _Mtx_unlock(v54);
      if ( v28 )
        std::_Throw_C_error(v28);
    }
    if ( (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v56, 0) & 0x10) == 0 )
      return 0LL;
    v29 = a6 & 2 | 0x800LL;
    if ( (a6 & 4) == 0 )
      v29 = a6 & 2;
    v30 = v29 | 0x20000;
    if ( (a6 & 8) == 0 )
      v30 = v29;
    v31 = v30 | 0x1000000;
    if ( (a6 & 0x10) == 0 )
      v31 = v30;
    v32 = v31 | 0x2000000;
    if ( (a6 & 0x20) == 0 )
      v32 = v31;
    v33 = v32 | 0x80000000LL;
    if ( (a6 & 0x40) == 0 )
      v33 = v32;
    if ( !v33 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    *(_QWORD *)&v69 = a2;
    v34 = -1LL;
    do
      ++v34;
    while ( a2[v34] );
    *((_QWORD *)&v69 + 1) = v34;
    v77 = v69;
    SyntheticTriggerEvent = Microsoft::Diagnostics::AsimovSyntheticEvent::MakeSyntheticTriggerEvent(
                              (Microsoft::Diagnostics::IAsimovEvent *)v85,
                              &v77,
                              v33);
    std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
      &v53,
      (__int64)SyntheticTriggerEvent);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v85);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                        (__int64)xmmword_180344F40,
                        &v78,
                        (__int128 *)&s_microsoftTelemetryGroupId);
    Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(v53, CachedGroupInfo);
    if ( v79 )
      std::_Ref_count_base::_Decref(v79);
    for ( k = 0; k < a5; ++k )
    {
      v38 = a3[k];
      if ( !v38 || (v39 = (__int64 *)&v7[k], !*v39) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7CE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v53);
        return 2147942487LL;
      }
      v70.m128i_i64[0] = (__int64)a3[k];
      v40 = -1LL;
      do
        ++v40;
      while ( v38[v40] );
      v70.m128i_i64[1] = v40;
      v80 = v70;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(v53, v53 + 784, &v80, v39);
    }
    *(_BYTE *)(v53 + 381) |= 0x40u;
    v57 = 0LL;
    v58 = 0LL;
    v62[1] = (unsigned __int64)&v57 & -(__int64)((a6 & 1) != 0);
    *(_OWORD *)v63 = 0LL;
    if ( *((_QWORD *)&v53 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v53 + 1) + 8LL));
    *(_OWORD *)v63 = v53;
    Microsoft::Diagnostics::MatchEngine::ProcessEvent(*(&xmmword_180344F40 + 1));
    v41 = v63[1];
    if ( v63[1] )
      std::_Ref_count_base::_Decref(v63[1]);
    v42 = (__int64)*(&xmmword_180344FF0 + 1);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      (__int64)v41,
      (Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_180344FF0 + 1) + 200),
      (_DWORD *)*(&xmmword_180344FF0 + 1) + 75);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v43,
      (struct _Mtx_internal_imp_t *)(v42 + 608),
      (_DWORD *)(v42 + 708));
    if ( a7 && v57 != (__int64 **)v58 )
    {
      v59 = 0LL;
      v60 = 0LL;
      std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void____cdecl___void_____ptr64___wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_0d29e4a9a3f221e9d751a7bde60ad7ab___(
        v82,
        v57,
        (__int64 **)v58,
        (__int64)&v59);
      v44 = v59;
      v45 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)((__int64)(*((_QWORD *)&v59 + 1) - v59) >> 3));
      if ( (__int64)v45 < 0 || !v44 && v45 || (*(_QWORD *)&v64 = v45, (*((_QWORD *)&v64 + 1) = v44) == 0LL) && v45 )
        gsl::details::terminate(v47);
      v81 = v64;
      v48 = Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjects(&v81, v46, a7, 2147943860LL);
      v49 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v48);
        std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v59);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v57);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v53);
        return v49;
      }
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v59);
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v57);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v53);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7ED,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v14);
  }
  return result;
}
