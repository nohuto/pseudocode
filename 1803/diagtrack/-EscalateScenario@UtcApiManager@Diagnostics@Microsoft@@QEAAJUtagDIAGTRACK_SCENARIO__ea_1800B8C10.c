/*
 * XREFs of ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4@Z @ 0x1800B8C10
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800B8B3C (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     UtcApi_EscalateScenario2 @ 0x18017D110 (UtcApi_EscalateScenario2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180082F04 (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_ @ 0x1800B7018 (_lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_--__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800C2A20 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario(
        __int64 a1,
        _OWORD *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        const GUID *a10)
{
  HANDLE Event; // rbx
  const char *v15; // r9
  char *v16; // rbx
  unsigned int *v17; // rsi
  std::_Ref_count_base *v18; // rdi
  wil **v19; // r15
  int v20; // ecx
  int v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // r14d
  wil *v24; // rcx
  unsigned int v25; // esi
  void *v26; // [rsp+60h] [rbp-118h] BYREF
  _Mtx_t v27; // [rsp+68h] [rbp-110h] BYREF
  char v28; // [rsp+70h] [rbp-108h]
  std::_Ref_count_base *v29[2]; // [rsp+78h] [rbp-100h] BYREF
  __int64 v30; // [rsp+88h] [rbp-F0h] BYREF
  LPCGUID pRelatedActivityId; // [rsp+90h] [rbp-E8h]
  __int64 v32; // [rsp+98h] [rbp-E0h]
  unsigned int *v33; // [rsp+A0h] [rbp-D8h]
  char *v34; // [rsp+A8h] [rbp-D0h]
  __int64 v35; // [rsp+B0h] [rbp-C8h]
  int v36[4]; // [rsp+C0h] [rbp-B8h] BYREF
  _OWORD v37[2]; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v38[8]; // [rsp+F0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v35 = -2LL;
  v32 = a9;
  pRelatedActivityId = a10;
  v30 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v27, a1, &v30);
  if ( v28 )
  {
    *(_OWORD *)v29 = 0LL;
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::reset(
        v29,
        (__int64)Event);
      v16 = (char *)operator new(0x18uLL);
      *((_DWORD *)v16 + 2) = 1;
      *((_DWORD *)v16 + 3) = 1;
      *(_QWORD *)v16 = &std::_Ref_count_obj<long>::`vftable';
      v17 = (unsigned int *)(v16 + 16);
      *((_DWORD *)v16 + 4) = -2017128408;
      v33 = (unsigned int *)(v16 + 16);
      v34 = v16;
      v18 = v29[1];
      if ( v29[1] )
      {
        _InterlockedAdd((volatile signed __int32 *)v29[1] + 2, 1u);
        v18 = v29[1];
        v17 = v33;
      }
      if ( v16 )
      {
        _InterlockedAdd((volatile signed __int32 *)v16 + 2, 1u);
        v18 = v29[1];
        v17 = v33;
      }
      v38[0] = (__int64)off_1801F8938;
      v19 = (wil **)v29[0];
      v38[1] = (__int64)v29[0];
      v38[2] = (__int64)v18;
      memset(v37, 0, sizeof(v37));
      v38[3] = (__int64)v17;
      v38[4] = (__int64)v16;
      v38[7] = (__int64)v38;
      lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_((__int64)v37);
      LODWORD(v26) = 0;
      *(_OWORD *)v36 = *a2;
      v21 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl(
              v20,
              (int)v36,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              v32,
              pRelatedActivityId,
              (__int64)v38,
              (__int64)&v26);
      v23 = v21;
      if ( v21 >= 0 )
      {
        if ( v19 )
          v24 = *v19;
        else
          v24 = 0LL;
        if ( wil::handle_wait(v24, (void *)(unsigned int)v26, v22) )
        {
          v25 = *v17;
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v38);
          if ( v16 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
          if ( v18 )
            std::_Ref_count_base::_Decref(v18);
          if ( v28 )
            std::recursive_timed_mutex::unlock(v27);
          return v25;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x87C51029LL);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v38);
          if ( v16 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
          if ( v18 )
            std::_Ref_count_base::_Decref(v18);
          if ( v28 )
            std::recursive_timed_mutex::unlock(v27);
          return 2277838889LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v21);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v38);
        if ( v16 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
        if ( v18 )
          std::_Ref_count_base::_Decref(v18);
        if ( v28 )
          std::recursive_timed_mutex::unlock(v27);
        return v23;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x163D,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v15);
      return (unsigned int)v26;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x289,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    if ( v28 )
      std::recursive_timed_mutex::unlock(v27);
    return 2277838891LL;
  }
}
