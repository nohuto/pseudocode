/*
 * XREFs of ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012BCC4
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x18007DA00 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@PEAU32@@Z @ 0x180046618 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@st.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18008D654 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18008D654.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800F2A50 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x180112834 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180129340 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180129690 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012ADB4 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1801C9328 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802355C4 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18023561C (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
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
  __int64 v12; // rbx
  DWORD v13; // r14d
  __int64 v14; // rbx
  DWORD v15; // r14d
  DWORD v16; // r14d
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  const GUID *v19; // r9
  const struct _GUID *i; // rbx
  const struct _TlgProvider_t *v21; // rcx
  const GUID *v22; // r8
  const GUID *v23; // r9
  __int64 v24; // r15
  __int64 v25; // r14
  std::_Ref_count_base *v26; // rcx
  const struct _TlgProvider_t *v27; // rcx
  const GUID *v28; // r8
  const GUID *v29; // r9
  __int64 v30; // rcx
  const struct _GUID *j; // rax
  int v32; // eax
  const struct _TlgProvider_t *v33; // rcx
  const GUID *v34; // r8
  const GUID *v35; // r9
  int v36; // eax
  unsigned int v37; // ebx
  wil *v38; // rcx
  __int64 result; // rax
  __int64 *NextTrigger; // rax
  int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // [rsp+30h] [rbp-1F8h] BYREF
  __int64 v44; // [rsp+38h] [rbp-1F0h] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+40h] [rbp-1E8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+50h] [rbp-1D8h] BYREF
  ULONGLONG v47; // [rsp+58h] [rbp-1D0h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-1C8h] BYREF
  char v49; // [rsp+68h] [rbp-1C0h]
  __int64 v50; // [rsp+70h] [rbp-1B8h]
  __int64 v51; // [rsp+78h] [rbp-1B0h]
  _Mtx_t v52; // [rsp+80h] [rbp-1A8h] BYREF
  char v53; // [rsp+88h] [rbp-1A0h]
  __int64 v54; // [rsp+90h] [rbp-198h] BYREF
  std::_Ref_count_base *v55; // [rsp+98h] [rbp-190h]
  __int64 v56; // [rsp+A0h] [rbp-188h]
  const struct _GUID *v57; // [rsp+A8h] [rbp-180h]
  __int128 v58; // [rsp+B0h] [rbp-178h] BYREF
  __int128 v59; // [rsp+C0h] [rbp-168h] BYREF
  char v60[8]; // [rsp+D0h] [rbp-158h] BYREF
  std::_Ref_count_base *v61; // [rsp+D8h] [rbp-150h]
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-148h] BYREF
  HANDLE Handles[4]; // [rsp+110h] [rbp-118h] BYREF
  char v64[32]; // [rsp+130h] [rbp-F8h] BYREF
  const struct _GUID *v65; // [rsp+150h] [rbp-D8h]
  __int64 v66; // [rsp+158h] [rbp-D0h]
  char v67[32]; // [rsp+160h] [rbp-C8h] BYREF
  const struct _GUID *v68; // [rsp+180h] [rbp-A8h]
  __int64 v69; // [rsp+188h] [rbp-A0h]
  char pData[32]; // [rsp+190h] [rbp-98h] BYREF
  char v71[32]; // [rsp+1B0h] [rbp-78h] BYREF
  char v72[32]; // [rsp+1D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v56 = -2LL;
  v2 = 0;
  v43 = 0;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x13uLL) )
      TlgWrite(v4, &unk_1802DB5F2, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  try
  {
    if ( Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    {
      memset_0(&SystemInfo, 0, sizeof(SystemInfo));
      GetSystemInfo(&SystemInfo);
      if ( SystemInfo.dwNumberOfProcessors == 1 )
      {
        CurrentThread = GetCurrentThread();
        if ( !SetThreadPriorityBoost(CurrentThread, 1) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x433,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            v10);
      }
    }
    TokenHandle = 0LL;
    v49 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v7, v8);
    v11 = 1;
    v44 = 0LL;
    v58 = *(_OWORD *)&off_18029BE00;
    Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180381300 + 1), &v58, &v44);
    Handles[0] = *((HANDLE *)this + 21);
    Handles[1] = *(HANDLE *)(*(_QWORD *)(v44 + 696) + 128LL);
    Handles[2] = *(HANDLE *)(qword_180381258 + 232);
    Handles[3] = *((HANDLE *)qword_180381248 + 3);
    do
    {
      *(_OWORD *)v45 = 0LL;
      v12 = xmmword_180381330;
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      *(_QWORD *)(v12 + 256) = UnbiasedTime / 0x2710;
      v13 = WaitForMultipleObjects(4u, Handles, 0, 0xFFFFFFFF);
      v14 = xmmword_180381330;
      v47 = 0LL;
      QueryUnbiasedInterruptTime(&v47);
      *(_QWORD *)(v14 + 256) = v47 / 0x2710;
      if ( v13 )
      {
        v15 = v13 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 == 1 )
            {
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                TlgWrite(v17, &unk_1802DB532, v18, v19, 2u, (EVENT_DATA_DESCRIPTOR *)v71);
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
                (__int64)&v52,
                (struct _Mtx_internal_imp_t *)(this + 80));
              for ( i = (const struct _GUID *)**((_QWORD **)this + 22); ; i = j )
              {
                v57 = (const struct _GUID *)*((_QWORD *)this + 22);
                if ( i == v57 )
                  break;
                if ( (__int64)(*(_QWORD *)i[3].Data4 - *(_QWORD *)&i[3].Data1) >> 4 )
                {
                  if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(qword_180381248, i + 2) )
                  {
                    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                    {
                      v68 = i + 2;
                      v69 = 16LL;
                      TlgWrite(v27, &unk_1802DB561, v28, v29, 3u, (EVENT_DATA_DESCRIPTOR *)v67);
                    }
                  }
                  else
                  {
                    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                    {
                      v65 = i + 2;
                      v66 = 16LL;
                      TlgWrite(v21, &unk_1802DB5AB, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)v64);
                    }
                    v24 = *(_QWORD *)i[3].Data4;
                    v25 = *(_QWORD *)&i[3].Data1;
                    if ( v25 != v24 )
                    {
                      do
                      {
                        v26 = *(std::_Ref_count_base **)(v25 + 8);
                        if ( v26 )
                          std::_Ref_count_base::_Decref(v26);
                        v25 += 16LL;
                      }
                      while ( v25 != v24 );
                      v25 = *(_QWORD *)&i[3].Data1;
                    }
                    *(_QWORD *)i[3].Data4 = v25;
                  }
                }
                v30 = *(_QWORD *)&i[1].Data1;
                if ( *(_BYTE *)(v30 + 25) )
                {
                  for ( j = *(const struct _GUID **)i->Data4;
                        !j[1].Data4[1] && i == *(const struct _GUID **)&j[1].Data1;
                        j = *(const struct _GUID **)j->Data4 )
                  {
                    i = j;
                  }
                }
                else
                {
                  j = (const struct _GUID *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>>::_Min((_QWORD *)v30);
                }
              }
              if ( v53 )
              {
                v32 = _Mtx_unlock(v52);
                if ( v32 )
                  std::_Throw_C_error(v32);
              }
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                TlgWrite(v33, &unk_1802DB4FF, v34, v35, 2u, (EVENT_DATA_DESCRIPTOR *)v72);
              Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios((Microsoft::Diagnostics::MatchEngine *)this);
            }
            else
            {
              v11 = 0;
            }
          }
          else if ( !this[369]
                 || (v43 = 0,
                     v59 = *(_OWORD *)&off_18029BEF0,
                     !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v59, &v43))
                 || !v43 )
          {
            Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(qword_180381258 + 104, &v54);
            v2 |= 1u;
            std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
              v45,
              &v54);
            if ( v55 )
              std::_Ref_count_base::_Decref(v55);
            v50 = 0LL;
            v36 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v45);
            v37 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x478,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
                (const char *)(unsigned int)v36);
              if ( v45[1] )
                std::_Ref_count_base::_Decref(v45[1]);
LABEL_56:
              Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
              return v37;
            }
          }
        }
        else
        {
          NextTrigger = (__int64 *)Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(*(_QWORD *)(v44 + 696), v60);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v45,
            NextTrigger);
          if ( v61 )
            std::_Ref_count_base::_Decref(v61);
          v51 = 0LL;
          v41 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v45);
          v37 = v41;
          if ( v41 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x464,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
              (const char *)(unsigned int)v41);
            if ( v45[1] )
              std::_Ref_count_base::_Decref(v45[1]);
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
      if ( v45[1] )
        std::_Ref_count_base::_Decref(v45[1]);
    }
    while ( v11 );
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    v42 = wil::ResultFromCaughtException(v38);
    v43 = v42;
    if ( v42 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1208LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v42);
    return v43;
  }
  return result;
}
