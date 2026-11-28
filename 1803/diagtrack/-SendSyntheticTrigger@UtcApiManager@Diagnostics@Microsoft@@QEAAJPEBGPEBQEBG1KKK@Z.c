/*
 * XREFs of ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800BF6E0
 * Callers:
 *     UtcApi_SendSyntheticTrigger @ 0x18017E100 (UtcApi_SendSyntheticTrigger.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_86818ca1de51faf68ffe37e4e3ce2503___ @ 0x1800101EC (std--transform_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_wil--un.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x180040EEC (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180092E84 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800AD920 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800B6618 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?ClearEntry@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAA_NAEBK@Z @ 0x1800B80D8 (-ClearEntry@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAA_NAEBK@Z.c)
 *     ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x1800BDBE0 (-Input@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FD894 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180139158 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18015ECF8 (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ??$emplace_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEBK@Z @ 0x1801D5048 (--$emplace_back@AEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEBK@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger(
        Microsoft::Diagnostics::UtcApiManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *const *a3,
        const unsigned __int16 *const *a4,
        unsigned int a5,
        char a6,
        DWORD dwMilliseconds)
{
  ULONGLONG TickCount64; // rax
  const char *v11; // r9
  _QWORD *v12; // rcx
  _QWORD *j; // rax
  _DWORD *v14; // rcx
  char *v15; // rsi
  _DWORD *v16; // rax
  int v17; // eax
  __int64 result; // rax
  char *v19; // rdi
  _DWORD *v20; // rbx
  _DWORD *i; // r8
  _DWORD *v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r8
  const char *v25; // r9
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 *CachedGroupInfo; // rax
  unsigned int k; // ebx
  const unsigned __int16 *v31; // rcx
  __int64 *v32; // r9
  __int64 v33; // rax
  std::_Ref_count_base *v34; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v35; // rbx
  __int64 v36; // rcx
  DWORD v37; // eax
  const char *v38; // r9
  unsigned int LastError; // ebx
  __int64 v40; // rdx
  unsigned int Pid; // [rsp+44h] [rbp-6E4h] BYREF
  unsigned int v42; // [rsp+48h] [rbp-6E0h] BYREF
  int v43; // [rsp+4Ch] [rbp-6DCh] BYREF
  __int128 v44; // [rsp+50h] [rbp-6D8h] BYREF
  _Mtx_t v45; // [rsp+60h] [rbp-6C8h] BYREF
  char v46; // [rsp+68h] [rbp-6C0h]
  const unsigned __int16 *v47; // [rsp+70h] [rbp-6B8h] BYREF
  HANDLE *lpHandles[2]; // [rsp+78h] [rbp-6B0h] BYREF
  __int64 v49; // [rsp+88h] [rbp-6A0h]
  __int64 **v50; // [rsp+90h] [rbp-698h] BYREF
  __int128 v51; // [rsp+98h] [rbp-690h]
  unsigned __int64 v52; // [rsp+A8h] [rbp-680h]
  __int128 v53; // [rsp+B0h] [rbp-678h] BYREF
  __int128 v54; // [rsp+C0h] [rbp-668h] BYREF
  __int128 v55; // [rsp+D0h] [rbp-658h] BYREF
  __int128 v56; // [rsp+E0h] [rbp-648h] BYREF
  std::_Ref_count_base *v57[2]; // [rsp+F0h] [rbp-638h]
  __int64 v58; // [rsp+100h] [rbp-628h]
  _DWORD *v59; // [rsp+108h] [rbp-620h]
  __int64 v60; // [rsp+110h] [rbp-618h] BYREF
  __int64 v61; // [rsp+118h] [rbp-610h] BYREF
  std::_Ref_count_base *v62; // [rsp+120h] [rbp-608h]
  _BYTE v63[672]; // [rsp+130h] [rbp-5F8h] BYREF
  __int128 v64[4]; // [rsp+3D0h] [rbp-358h] BYREF
  _BYTE v65[736]; // [rsp+410h] [rbp-318h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+728h] [rbp+0h]

  v58 = -2LL;
  v47 = a2;
  try
  {
    if ( !a2 || a5 && (!a3 || !a4) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x754,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v45,
      (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 496));
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 80) <= 0x36EE80 )
    {
      Pid = 0;
      I_RpcBindingInqLocalClientPID(0LL, &Pid);
      v14 = (_DWORD *)*((_QWORD *)this + 78);
      v59 = v14;
      v15 = (char *)this + 616;
      v16 = (_DWORD *)*((_QWORD *)this + 77);
      if ( v16 != v14 )
      {
        do
        {
          if ( *v16 == Pid )
            break;
          ++v16;
        }
        while ( v16 != v14 );
        if ( v16 != v14 )
        {
          if ( v46 )
          {
            v17 = _Mtx_unlock(v45);
            if ( v17 )
              std::_Throw_C_error(v17);
          }
          return 2277838904LL;
        }
      }
      v19 = (char *)this + 576;
      Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input((__int64)this + 576, &Pid);
      v42 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 648);
      if ( *((_DWORD *)this + 144) > v42 )
      {
        v20 = (_DWORD *)*((_QWORD *)this + 74);
        if ( v20 != *((_DWORD **)v19 + 3) )
        {
          for ( i = v20 + 2; i != *((_DWORD **)v19 + 3); i += 2 )
          {
            v22 = i;
            if ( v20[1] >= i[1] )
              v22 = v20;
            v20 = v22;
          }
        }
        v43 = *v20;
        std::vector<unsigned long>::emplace_back<unsigned long const &>(v15, &v43);
        LOBYTE(v23) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v63,
          L"UtcApiManager_SendSyntheticTriggerThrottled",
          0x400000000000LL,
          v23,
          0,
          0);
        *(_QWORD *)&v53 = L"FinalEventName";
        *((_QWORD *)&v53 + 1) = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
          (__int64)v63,
          (__int64)v64,
          &v53,
          (__int64 *)&v47);
        *(_QWORD *)&v54 = L"TopOffendingPidHitCount";
        *((_QWORD *)&v54 + 1) = 23LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v63, v64, &v54, (__int64)(v20 + 1));
        *(_QWORD *)&v55 = L"LimitPerHourSetting";
        *((_QWORD *)&v55 + 1) = 19LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v63, v64, &v55, (__int64)&v42);
        v26 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v63,
                1,
                v24,
                v25);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1918LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v26);
        Microsoft::Diagnostics::ModeEstimator<unsigned long>::ClearEntry((int *)v19, &v43);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v63);
        if ( v46 )
        {
          v27 = _Mtx_unlock(v45);
          if ( v27 )
            std::_Throw_C_error(v27);
        }
        return 2277838904LL;
      }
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
    if ( v46 )
    {
      v28 = _Mtx_unlock(v45);
      if ( v28 )
        std::_Throw_C_error(v28);
    }
    if ( (dword_1802D6908 & 0x10) == 0 )
      return 0LL;
    LOBYTE(v11) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v65, v47, 0LL, v11, 0, 0, 2);
    std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
      &v44,
      (__int64)v65);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                        (__int64)xmmword_1802D67E0,
                        &v61,
                        (__int128 *)&s_microsoftTelemetryGroupId);
    Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(v44, CachedGroupInfo);
    if ( v62 )
      std::_Ref_count_base::_Decref(v62);
    for ( k = 0; k < a5; ++k )
    {
      v31 = a3[k];
      if ( !v31 || (v32 = (__int64 *)&a4[k], !*v32) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x793,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v44);
        return 2147942487LL;
      }
      *(const unsigned __int16 **)&v56 = a3[k];
      v33 = -1LL;
      do
        ++v33;
      while ( v31[v33] );
      *((_QWORD *)&v56 + 1) = v33;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(v44, v44 + 672, &v56, v32);
    }
    *(_BYTE *)(v44 + 381) |= 0x40u;
    v50 = 0LL;
    v51 = 0LL;
    v52 = (unsigned __int64)&v50 & -(__int64)((a6 & 1) != 0);
    if ( *((_QWORD *)&v44 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v44 + 1) + 8LL));
    *(_OWORD *)v57 = v44;
    Microsoft::Diagnostics::MatchEngine::ProcessEvent(*(&xmmword_1802D67E0 + 1));
    v34 = v57[1];
    if ( v57[1] )
      std::_Ref_count_base::_Decref(v57[1]);
    v35 = xmmword_1802D6898;
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      (__int64)v34,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_1802D6898 + 200),
      (_DWORD *)xmmword_1802D6898 + 75);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v36,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)v35 + 608),
      (_DWORD *)v35 + 177);
    if ( dwMilliseconds && v50 != (__int64 **)v51 )
    {
      *(_OWORD *)lpHandles = 0LL;
      v49 = 0LL;
      std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void____cdecl___void_____ptr64___wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_86818ca1de51faf68ffe37e4e3ce2503___(
        &v60,
        v50,
        (__int64 **)v51,
        (__int64)lpHandles);
      v37 = WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 1, dwMilliseconds);
      switch ( v37 )
      {
        case 0x102u:
          LastError = -2147023436;
          v40 = 1901LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v40,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)LastError);
LABEL_62:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7AD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)LastError);
          std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(lpHandles);
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(&v50);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v44);
          return LastError;
        case 0x80u:
          LastError = -2147418113;
          v40 = 1902LL;
          goto LABEL_55;
        case 0xFFFFFFFF:
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x76F,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                        v38);
          break;
        default:
          LastError = 0;
          break;
      }
      if ( (LastError & 0x80000000) != 0 )
        goto LABEL_62;
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(lpHandles);
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(&v50);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v44);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7B2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
