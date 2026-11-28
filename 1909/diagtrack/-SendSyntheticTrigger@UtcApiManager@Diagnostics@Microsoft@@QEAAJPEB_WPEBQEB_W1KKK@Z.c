/*
 * XREFs of ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E055C
 * Callers:
 *     UtcApi_SendSyntheticTrigger @ 0x1801DB8C0 (UtcApi_SendSyntheticTrigger.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18004C280 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x180058F50 (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800A4544 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1800D0A94 (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1800D0D78 (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800D0E5C (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1800D26D0 (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void___void_(__cdecl_)(void__)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void___std::allocator_void_________lambda_230dcfe9e4835d1c2e63de3a663d60a7___ @ 0x1800D29F4 (std--transform_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_wil--un.c)
 *     ?ClearEntry@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAA_NAEBK@Z @ 0x1800D4644 (-ClearEntry@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAA_NAEBK@Z.c)
 *     ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x1800DE6EC (-Input@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z.c)
 *     ?WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJPEAK@Z @ 0x1800E41A0 (-WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAJV-$span@QEAX$0-0@gsl@@_NKJPEAK@Z.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A9C4 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1801AD280 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AEC30 (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 */

// Hidden C++ exception states: #wind=13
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
  const char *v11; // r9
  _QWORD *v12; // rcx
  _QWORD *i; // rax
  char *v14; // rsi
  _DWORD *v15; // rcx
  _DWORD *v16; // rax
  int v17; // eax
  __int64 result; // rax
  int *v19; // rdi
  unsigned int *v20; // r9
  unsigned int *v21; // r8
  unsigned int *v22; // rbx
  unsigned int *v23; // rdx
  _DWORD *v24; // rax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rax
  std::_Ref_count_base *v34; // rbx
  __int64 *CachedGroupInfo; // rdx
  unsigned int j; // ebx
  const wchar_t *v37; // rcx
  __int64 *v38; // r9
  __int64 v39; // rax
  struct _Mtx_internal_imp_t *v40; // rcx
  std::_Ref_count_base *v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rcx
  _QWORD *v44; // rbx
  _QWORD *v45; // rdi
  __int64 v46; // rbx
  gsl::details *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  int v50; // eax
  unsigned int v51; // edi
  _QWORD *v52; // rbx
  _QWORD *v53; // rsi
  std::_Ref_count_base *v54; // rcx
  std::_Ref_count_base *v55; // rcx
  int v56; // [rsp+20h] [rbp-A28h]
  unsigned int Pid; // [rsp+44h] [rbp-A04h] BYREF
  unsigned int v58; // [rsp+48h] [rbp-A00h] BYREF
  _BYTE v59[24]; // [rsp+50h] [rbp-9F8h] BYREF
  unsigned int v60; // [rsp+68h] [rbp-9E0h] BYREF
  std::_Ref_count_base *v61[2]; // [rsp+70h] [rbp-9D8h] BYREF
  _Mtx_t v62; // [rsp+80h] [rbp-9C8h] BYREF
  char v63; // [rsp+88h] [rbp-9C0h]
  const wchar_t *v64; // [rsp+90h] [rbp-9B8h] BYREF
  __int128 v65; // [rsp+98h] [rbp-9B0h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-9A0h]
  int v67; // [rsp+B0h] [rbp-998h] BYREF
  unsigned __int64 v68; // [rsp+B8h] [rbp-990h]
  std::_Ref_count_base *v69[2]; // [rsp+C0h] [rbp-988h]
  __int128 v70; // [rsp+D0h] [rbp-978h]
  __m128i v71; // [rsp+E0h] [rbp-968h]
  __m128i v72; // [rsp+F0h] [rbp-958h]
  __m128i v73; // [rsp+100h] [rbp-948h]
  __int128 v74; // [rsp+110h] [rbp-938h]
  __m128i v75; // [rsp+120h] [rbp-928h]
  __int64 v76[2]; // [rsp+130h] [rbp-918h] BYREF
  __int128 v77; // [rsp+140h] [rbp-908h] BYREF
  __m128i v78; // [rsp+150h] [rbp-8F8h] BYREF
  __m128i v79; // [rsp+160h] [rbp-8E8h] BYREF
  __m128i v80; // [rsp+170h] [rbp-8D8h] BYREF
  _OWORD v81[2]; // [rsp+180h] [rbp-8C8h] BYREF
  __int64 v82; // [rsp+1A0h] [rbp-8A8h] BYREF
  std::_Ref_count_base *v83; // [rsp+1A8h] [rbp-8A0h]
  __m128i v84; // [rsp+1B0h] [rbp-898h] BYREF
  __int128 v85; // [rsp+1C0h] [rbp-888h] BYREF
  _QWORD v86[2]; // [rsp+1D0h] [rbp-878h] BYREF
  __int64 v87; // [rsp+1E0h] [rbp-868h] BYREF
  int v88[246]; // [rsp+1F0h] [rbp-858h] BYREF
  __m128i v89[3]; // [rsp+5C8h] [rbp-480h] BYREF
  _BYTE v90[1040]; // [rsp+600h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A48h] [rbp+0h]

  v86[1] = -2LL;
  v64 = a2;
  if ( !a2 || a5 && (!a3 || !a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v62,
      (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 504));
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 81) <= 0x36EE80 )
    {
      Pid = 0;
      I_RpcBindingInqLocalClientPID(0LL, &Pid);
      v14 = (char *)this + 624;
      v15 = (_DWORD *)*((_QWORD *)this + 79);
      v16 = (_DWORD *)*((_QWORD *)this + 78);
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
          if ( v63 )
          {
            v17 = _Mtx_unlock(v62);
            if ( v17 )
              std::_Throw_C_error(v17);
          }
          return 2277838904LL;
        }
      }
      v19 = (int *)((char *)this + 584);
      Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input((__int64)this + 584, &Pid);
      v58 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 656);
      if ( *((_DWORD *)this + 146) > v58 )
      {
        v20 = (unsigned int *)*((_QWORD *)this + 76);
        v21 = (unsigned int *)*((_QWORD *)this + 75);
        v22 = v21;
        if ( v21 != v20 )
        {
          while ( 1 )
          {
            v21 += 2;
            if ( v21 == v20 )
              break;
            v23 = v21;
            if ( v22[1] >= v21[1] )
              v23 = v22;
            v22 = v23;
          }
        }
        v60 = *v22;
        std::vector<unsigned long>::emplace_back<unsigned long &>((__int64)v14, &v60);
        *(_QWORD *)&v70 = L"UtcApiManager_SendSyntheticTriggerThrottled";
        *((_QWORD *)&v70 + 1) = 43LL;
        v77 = v70;
        LOBYTE(v56) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v88,
          (unsigned int)&v77,
          0x1000000,
          0,
          v56,
          0,
          0);
        v71.m128i_i64[0] = (__int64)L"FinalEventName";
        v71.m128i_i64[1] = 14LL;
        v78 = v71;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
          (__int64)v88,
          (__int64)v89,
          &v78,
          (__int64 *)&v64);
        v72.m128i_i64[0] = (__int64)L"TopOffendingPidHitCount";
        v72.m128i_i64[1] = 23LL;
        v79 = v72;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v88, v89, &v79, (__int64)(v22 + 1));
        v73.m128i_i64[0] = (__int64)L"LimitPerHourSetting";
        v73.m128i_i64[1] = 19LL;
        v80 = v73;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v88, v89, &v80, (__int64)&v58);
        v81[0] = 0LL;
        v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v67,
                (__int64)v81);
        v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v88,
                *v24);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2392LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v25);
        Microsoft::Diagnostics::ModeEstimator<unsigned long>::ClearEntry(v19, &v60);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v88);
        if ( v63 )
        {
          v26 = _Mtx_unlock(v62);
          if ( v26 )
            std::_Throw_C_error(v26);
        }
        return 2277838904LL;
      }
    }
    else
    {
      *((_QWORD *)this + 81) = TickCount64;
      *((_QWORD *)this + 79) = *((_QWORD *)this + 78);
      v12 = (_QWORD *)*((_QWORD *)this + 76);
      for ( i = (_QWORD *)*((_QWORD *)this + 75); i != v12; ++i )
        *i = 0LL;
      *((_DWORD *)this + 146) = 0;
    }
    if ( v63 )
    {
      v27 = _Mtx_unlock(v62);
      if ( v27 )
        std::_Throw_C_error(v27);
    }
    if ( (dword_180386498 & 0x10) != 0 )
    {
      v28 = a6 & 2 | 0x800LL;
      if ( (a6 & 4) == 0 )
        v28 = a6 & 2;
      v29 = v28 | 0x20000;
      if ( (a6 & 8) == 0 )
        v29 = v28;
      v30 = v29 | 0x1000000;
      if ( (a6 & 0x10) == 0 )
        v30 = v29;
      v31 = v30 | 0x2000000;
      if ( (a6 & 0x20) == 0 )
        v31 = v30;
      v32 = v31 | 0x80000000LL;
      if ( (a6 & 0x40) == 0 )
        v32 = v31;
      if ( v32 )
      {
        *(_QWORD *)&v74 = v64;
        v33 = -1LL;
        do
          ++v33;
        while ( v64[v33] );
        *((_QWORD *)&v74 + 1) = v33;
        v81[1] = v74;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v90,
          0,
          0,
          0,
          2);
        std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
          v61,
          (__int64)v90);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v90);
        v34 = v61[0];
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                            (__int64)xmmword_180386340,
                            &v82,
                            (__int128 *)&s_microsoftTelemetryGroupId);
        Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(v34, CachedGroupInfo);
        if ( v83 )
          std::_Ref_count_base::_Decref(v83);
        for ( j = 0; j < a5; ++j )
        {
          v37 = a3[j];
          if ( !v37 || (v38 = (__int64 *)&a4[j], !*v38) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x995,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            if ( v61[1] )
              std::_Ref_count_base::_Decref(v61[1]);
            return 2147942487LL;
          }
          v75.m128i_i64[0] = (__int64)a3[j];
          v39 = -1LL;
          do
            ++v39;
          while ( v37[v39] );
          v75.m128i_i64[1] = v39;
          v84 = v75;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
            (__int64)v61[0],
            (__int64)v61[0] + 984,
            &v84,
            v38);
        }
        *((_BYTE *)v61[0] + 573) |= 0x40u;
        memset(v59, 0, sizeof(v59));
        v68 = (unsigned __int64)v59 & -(__int64)((a6 & 1) != 0);
        v40 = *(&xmmword_180386340 + 1);
        *(_OWORD *)v69 = 0LL;
        if ( v61[1] )
          _InterlockedIncrement((volatile signed __int32 *)v61[1] + 2);
        *(_OWORD *)v69 = *(_OWORD *)v61;
        Microsoft::Diagnostics::MatchEngine::ProcessEvent(v40);
        v41 = v69[1];
        if ( v69[1] )
          std::_Ref_count_base::_Decref(v69[1]);
        v42 = (__int64)*(&xmmword_1803863F0 + 1);
        Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
          (__int64)v41,
          (Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_1803863F0 + 1) + 200),
          (_DWORD *)*(&xmmword_1803863F0 + 1) + 75);
        Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
          v43,
          (struct _Mtx_internal_imp_t *)(v42 + 608),
          (_DWORD *)(v42 + 708));
        v45 = *(_QWORD **)&v59[8];
        v44 = *(_QWORD **)v59;
        if ( a7 && *(_QWORD *)v59 != *(_QWORD *)&v59[8] )
        {
          v65 = 0LL;
          v66 = 0LL;
          std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void___void____cdecl___void_____wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void___std::allocator_void_________lambda_230dcfe9e4835d1c2e63de3a663d60a7___(
            v86,
            *(__int64 ***)v59,
            *(__int64 ***)&v59[8],
            (__int64)&v65);
          v46 = v65;
          v47 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)((__int64)(*((_QWORD *)&v65 + 1) - v65) >> 3));
          v76[0] = (__int64)v47;
          if ( (__int64)v47 < 0 )
          {
            _o_terminate(v48);
            __debugbreak();
          }
          v76[1] = v46;
          if ( !v46 && v47 )
          {
            _o_terminate(v48);
            __debugbreak();
          }
          v85 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(&v87, v76);
          LOBYTE(v49) = 1;
          v50 = Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjects(&v85, v49, a7, 2147943860LL, 0LL);
          v51 = v50;
          if ( v50 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9AF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v50);
            std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v65);
            v52 = *(_QWORD **)v59;
            if ( *(_QWORD *)v59 )
            {
              v53 = *(_QWORD **)&v59[8];
              if ( *(_QWORD *)v59 != *(_QWORD *)&v59[8] )
              {
                do
                {
                  v54 = (std::_Ref_count_base *)v52[1];
                  if ( v54 )
                    std::_Ref_count_base::_Decref(v54);
                  v52 += 2;
                }
                while ( v52 != v53 );
                v52 = *(_QWORD **)v59;
              }
              std::_Deallocate<16,0>(v52, (*(_QWORD *)&v59[16] - (_QWORD)v52) & 0xFFFFFFFFFFFFFFF0uLL);
              memset(v59, 0, sizeof(v59));
            }
            if ( v61[1] )
              std::_Ref_count_base::_Decref(v61[1]);
            return v51;
          }
          std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v65);
          v45 = *(_QWORD **)&v59[8];
          v44 = *(_QWORD **)v59;
        }
        if ( v44 )
        {
          if ( v44 != v45 )
          {
            do
            {
              v55 = (std::_Ref_count_base *)v44[1];
              if ( v55 )
                std::_Ref_count_base::_Decref(v55);
              v44 += 2;
            }
            while ( v44 != v45 );
            v44 = *(_QWORD **)v59;
          }
          std::_Deallocate<16,0>(v44, (*(_QWORD *)&v59[16] - (_QWORD)v44) & 0xFFFFFFFFFFFFFFF0uLL);
          memset(v59, 0, sizeof(v59));
        }
        if ( v61[1] )
          std::_Ref_count_base::_Decref(v61[1]);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9B4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
