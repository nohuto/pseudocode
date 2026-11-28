/*
 * XREFs of ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B5AC
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180092D90 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18005037C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@st.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A0940 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800A0940.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x180113000 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180113034 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180128C00 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180128F50 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A674 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1801C273C (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801D4C00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021AFB8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18021B010 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::StartMatchEngine(char *this)
{
  int v2; // r13d
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int v7; // edx
  bool v8; // r8
  HANDLE CurrentThread; // rax
  const char *v10; // r9
  char v11; // r12
  DWORD v12; // edi
  __int64 v13; // rbx
  DWORD v14; // edi
  DWORD v15; // edi
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  const struct _GUID *v19; // rbx
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r8
  const GUID *v22; // r9
  __int64 v23; // r15
  __int64 v24; // rdi
  std::_Ref_count_base *v25; // rcx
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  __int64 v29; // rcx
  const struct _GUID *i; // rax
  int v31; // eax
  const struct _TlgProvider_t *v32; // rcx
  const GUID *v33; // r8
  const GUID *v34; // r9
  int v35; // eax
  unsigned int v36; // ebx
  wil *v37; // rcx
  __int64 result; // rax
  __int64 *NextTrigger; // rax
  int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // [rsp+30h] [rbp-1E8h] BYREF
  __int64 v43; // [rsp+38h] [rbp-1E0h] BYREF
  std::_Ref_count_base *v44[2]; // [rsp+40h] [rbp-1D8h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp-1C8h] BYREF
  char v46; // [rsp+58h] [rbp-1C0h]
  __int64 v47; // [rsp+60h] [rbp-1B8h]
  __int64 v48; // [rsp+68h] [rbp-1B0h]
  _Mtx_t v49; // [rsp+70h] [rbp-1A8h] BYREF
  char v50; // [rsp+78h] [rbp-1A0h]
  __int64 v51; // [rsp+80h] [rbp-198h] BYREF
  std::_Ref_count_base *v52; // [rsp+88h] [rbp-190h]
  __int64 v53; // [rsp+90h] [rbp-188h]
  const struct _GUID *v54; // [rsp+98h] [rbp-180h]
  __int128 v55; // [rsp+A0h] [rbp-178h] BYREF
  __m128i v56; // [rsp+B0h] [rbp-168h] BYREF
  char v57[8]; // [rsp+C0h] [rbp-158h] BYREF
  std::_Ref_count_base *v58; // [rsp+C8h] [rbp-150h]
  _SYSTEM_INFO SystemInfo; // [rsp+D0h] [rbp-148h] BYREF
  HANDLE Handles[4]; // [rsp+100h] [rbp-118h] BYREF
  char v61[32]; // [rsp+120h] [rbp-F8h] BYREF
  const struct _GUID *v62; // [rsp+140h] [rbp-D8h]
  __int64 v63; // [rsp+148h] [rbp-D0h]
  char v64[32]; // [rsp+150h] [rbp-C8h] BYREF
  const struct _GUID *v65; // [rsp+170h] [rbp-A8h]
  __int64 v66; // [rsp+178h] [rbp-A0h]
  char pData[32]; // [rsp+180h] [rbp-98h] BYREF
  char v68[32]; // [rsp+1A0h] [rbp-78h] BYREF
  char v69[32]; // [rsp+1C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v53 = -2LL;
  v2 = 0;
  v42 = 0;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x13uLL) )
      TlgWrite(v4, &unk_1802B36D2, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  try
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    {
      memset_0(&SystemInfo, 0, sizeof(SystemInfo));
      GetSystemInfo(&SystemInfo);
      if ( SystemInfo.dwNumberOfProcessors == 1 )
      {
        CurrentThread = GetCurrentThread();
        if ( !SetThreadPriorityBoost(CurrentThread, 1) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x435,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            v10);
      }
    }
    TokenHandle = 0LL;
    v46 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v7, v8);
    v11 = 1;
    v43 = 0LL;
    v55 = *(_OWORD *)&off_18026EC90;
    Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180345010 + 1), &v55, &v43);
    Handles[0] = *((HANDLE *)this + 21);
    Handles[1] = *(HANDLE *)(*(_QWORD *)(v43 + 640) + 128LL);
    Handles[2] = *(HANDLE *)(qword_180344F68 + 232);
    Handles[3] = *((HANDLE *)qword_180344F58 + 3);
    do
    {
      *(_OWORD *)v44 = 0LL;
      *((_QWORD *)*(&xmmword_180345040 + 1) + 34) = -1LL;
      v12 = WaitForMultipleObjects(4u, Handles, 0, 0xFFFFFFFF);
      v13 = (__int64)*(&xmmword_180345040 + 1);
      *(_QWORD *)(v13 + 272) = GetTickCount64();
      if ( v12 )
      {
        v14 = v12 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 == 1 )
            {
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                TlgWrite(v16, &unk_1802B3623, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)v68);
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
                (__int64)&v49,
                (struct _Mtx_internal_imp_t *)(this + 80));
              v19 = (const struct _GUID *)**((_QWORD **)this + 22);
              while ( 1 )
              {
                v54 = (const struct _GUID *)*((_QWORD *)this + 22);
                if ( v19 == v54 )
                  break;
                if ( (__int64)(*(_QWORD *)v19[3].Data4 - *(_QWORD *)&v19[3].Data1) >> 4 )
                {
                  if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(qword_180344F58, v19 + 2) )
                  {
                    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                    {
                      v65 = v19 + 2;
                      v66 = 16LL;
                      TlgWrite(v26, &unk_1802B355F, v27, v28, 3u, (EVENT_DATA_DESCRIPTOR *)v64);
                    }
                  }
                  else
                  {
                    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                    {
                      v62 = v19 + 2;
                      v63 = 16LL;
                      TlgWrite(v20, &unk_1802B35A9, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)v61);
                    }
                    v23 = *(_QWORD *)v19[3].Data4;
                    v24 = *(_QWORD *)&v19[3].Data1;
                    if ( v24 != v23 )
                    {
                      do
                      {
                        v25 = *(std::_Ref_count_base **)(v24 + 8);
                        if ( v25 )
                          std::_Ref_count_base::_Decref(v25);
                        v24 += 16LL;
                      }
                      while ( v24 != v23 );
                      v24 = *(_QWORD *)&v19[3].Data1;
                    }
                    *(_QWORD *)v19[3].Data4 = v24;
                  }
                }
                if ( !v19[1].Data4[1] )
                {
                  v29 = *(_QWORD *)&v19[1].Data1;
                  if ( *(_BYTE *)(v29 + 25) )
                  {
                    for ( i = *(const struct _GUID **)v19->Data4;
                          !i[1].Data4[1] && v19 == *(const struct _GUID **)&i[1].Data1;
                          i = *(const struct _GUID **)i->Data4 )
                    {
                      v19 = i;
                    }
                  }
                  else
                  {
                    i = (const struct _GUID *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>>::_Min((_QWORD *)v29);
                  }
                  v19 = i;
                }
              }
              if ( v50 )
              {
                v31 = _Mtx_unlock(v49);
                if ( v31 )
                  std::_Throw_C_error(v31);
              }
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                TlgWrite(v32, &unk_1802B35F0, v33, v34, 2u, (EVENT_DATA_DESCRIPTOR *)v69);
              Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios((Microsoft::Diagnostics::MatchEngine *)this);
            }
            else
            {
              v11 = 0;
            }
          }
          else if ( !this[369]
                 || (v42 = 0,
                     v56 = *(__m128i *)&off_18026F8F0,
                     !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v56, &v42))
                 || !v42 )
          {
            Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(qword_180344F68 + 104, &v51);
            v2 |= 1u;
            std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
              v44,
              &v51);
            if ( v52 )
              std::_Ref_count_base::_Decref(v52);
            v47 = 0LL;
            v35 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v44);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x47A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
                (const char *)(unsigned int)v35);
              if ( v44[1] )
                std::_Ref_count_base::_Decref(v44[1]);
LABEL_56:
              Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
              return v36;
            }
          }
        }
        else
        {
          NextTrigger = (__int64 *)Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(*(_QWORD *)(v43 + 640), v57);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v44,
            NextTrigger);
          if ( v58 )
            std::_Ref_count_base::_Decref(v58);
          v48 = 0LL;
          v40 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v44);
          v36 = v40;
          if ( v40 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x466,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
              (const char *)(unsigned int)v40);
            if ( v44[1] )
              std::_Ref_count_base::_Decref(v44[1]);
            goto LABEL_56;
          }
        }
      }
      else
      {
        v11 = 0;
        if ( this[241] )
        {
          Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown((Microsoft::Diagnostics::MatchEngine *)this);
          this[241] = 0;
        }
      }
      if ( v44[1] )
        std::_Ref_count_base::_Decref(v44[1]);
    }
    while ( v11 );
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    v41 = wil::ResultFromCaughtException(v37);
    v42 = v41;
    if ( v41 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1210LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v41);
    return v42;
  }
  return result;
}
