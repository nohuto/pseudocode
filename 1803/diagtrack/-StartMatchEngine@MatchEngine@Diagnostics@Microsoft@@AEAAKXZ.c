/*
 * XREFs of ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800FE0FC
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180079B10 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180087D4C (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180087D4C.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800E8840 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FACCC (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FAFD8 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FD894 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18016E988 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18017F65C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BDAAC (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801BDB00 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801C4CF8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@st.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::StartMatchEngine(
        HANDLE *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  int v5; // r13d
  unsigned int v6; // edx
  bool v7; // r8
  HANDLE CurrentThread; // rax
  const char *v9; // r9
  char v10; // r12
  DWORD v11; // edi
  Microsoft::Diagnostics::UtcWatchdog *v12; // rbx
  __int64 v13; // rdx
  const GUID *v14; // r8
  const GUID *v15; // r9
  DWORD v16; // edi
  DWORD v17; // edi
  char v18; // al
  __int64 v19; // rbx
  char v20; // al
  __int64 v21; // r14
  __int64 v22; // rdi
  std::_Ref_count_base *v23; // rcx
  char v24; // al
  __int64 v25; // rcx
  __int64 i; // rax
  char v27; // al
  char IsTestHookEnabled; // bl
  int v29; // eax
  unsigned int v30; // ebx
  wil *v31; // rcx
  __int64 result; // rax
  __int64 *NextTrigger; // rax
  int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // [rsp+30h] [rbp-1C8h] BYREF
  char v37[4]; // [rsp+34h] [rbp-1C4h] BYREF
  struct Microsoft::Diagnostics::Tenant *v38; // [rsp+38h] [rbp-1C0h] BYREF
  std::_Ref_count_base *v39[2]; // [rsp+40h] [rbp-1B8h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp-1A8h] BYREF
  char v41; // [rsp+58h] [rbp-1A0h]
  __int64 v42; // [rsp+60h] [rbp-198h]
  __int64 v43; // [rsp+68h] [rbp-190h]
  __int64 v44; // [rsp+70h] [rbp-188h] BYREF
  std::_Ref_count_base *v45; // [rsp+78h] [rbp-180h]
  __int64 v46; // [rsp+80h] [rbp-178h]
  HANDLE v47; // [rsp+88h] [rbp-170h]
  char v48[8]; // [rsp+90h] [rbp-168h] BYREF
  std::_Ref_count_base *v49; // [rsp+98h] [rbp-160h]
  _SYSTEM_INFO SystemInfo; // [rsp+A0h] [rbp-158h] BYREF
  unsigned __int16 v51[16]; // [rsp+D0h] [rbp-128h] BYREF
  HANDLE Handles[4]; // [rsp+F0h] [rbp-108h] BYREF
  char v53[32]; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v54; // [rsp+130h] [rbp-C8h]
  __int64 v55; // [rsp+138h] [rbp-C0h]
  char v56[32]; // [rsp+140h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+160h] [rbp-98h]
  __int64 v58; // [rsp+168h] [rbp-90h]
  __int64 pData; // [rsp+170h] [rbp-88h] BYREF
  char v60[32]; // [rsp+190h] [rbp-68h] BYREF
  char v61[32]; // [rsp+1B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v46 = -2LL;
  v5 = 0;
  v36 = 0;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x13) != 0 && (qword_1802D0108 & 0x13) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802320DB, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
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
            (void *)0x3EF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            v9);
      }
    }
    TokenHandle = 0LL;
    v41 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v6, v7);
    v10 = 1;
    v38 = 0LL;
    Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_1802D68B8, L"P-WDATP", &v38);
    Handles[0] = this[11];
    Handles[1] = *(HANDLE *)(*((_QWORD *)v38 + 78) + 128LL);
    Handles[2] = *(HANDLE *)(xmmword_1802D6808 + 232);
    Handles[3] = *((HANDLE *)xmmword_1802D67F8 + 3);
    do
    {
      *(_OWORD *)v39 = 0LL;
      *((_QWORD *)xmmword_1802D68E8 + 34) = -1LL;
      v11 = WaitForMultipleObjects(4u, Handles, 0, 0xFFFFFFFF);
      v12 = xmmword_1802D68E8;
      *((_QWORD *)v12 + 34) = GetTickCount64();
      if ( v11 )
      {
        v16 = v11 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            if ( v17 == 1 )
            {
              if ( (unsigned int)hProvider > 4 )
              {
                if ( (qword_1802D0100 & 0xB) == 0 || (v18 = 1, (qword_1802D0108 & 0xB) != qword_1802D0108) )
                  v18 = 0;
                if ( v18 )
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_180232065,
                    v14,
                    v15,
                    2u,
                    (EVENT_DATA_DESCRIPTOR *)v60);
              }
              v19 = *(_QWORD *)this[12];
              while ( 1 )
              {
                v47 = this[12];
                if ( (HANDLE)v19 == v47 )
                  break;
                if ( (__int64)(*(_QWORD *)(v19 + 56) - *(_QWORD *)(v19 + 48)) >> 4 )
                {
                  if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)xmmword_1802D67F8
                                                                                       + 84)
                                                                                    + 32LL))(
                                   *((_QWORD *)xmmword_1802D67F8 + 84),
                                   v37,
                                   v19 + 32) )
                  {
                    if ( (unsigned int)hProvider > 4 )
                    {
                      if ( (qword_1802D0100 & 0xB) == 0 || (v20 = 1, (qword_1802D0108 & 0xB) != qword_1802D0108) )
                        v20 = 0;
                      if ( v20 )
                      {
                        v54 = v19 + 32;
                        v55 = 16LL;
                        TlgWrite(
                          (TraceLoggingHProvider)&hProvider,
                          &unk_180232094,
                          v14,
                          v15,
                          3u,
                          (EVENT_DATA_DESCRIPTOR *)v53);
                      }
                    }
                    v21 = *(_QWORD *)(v19 + 56);
                    v22 = *(_QWORD *)(v19 + 48);
                    if ( v22 != v21 )
                    {
                      do
                      {
                        v23 = *(std::_Ref_count_base **)(v22 + 8);
                        if ( v23 )
                          std::_Ref_count_base::_Decref(v23);
                        v22 += 16LL;
                      }
                      while ( v22 != v21 );
                      v22 = *(_QWORD *)(v19 + 48);
                    }
                    *(_QWORD *)(v19 + 56) = v22;
                  }
                  else if ( (unsigned int)hProvider > 4 )
                  {
                    if ( (qword_1802D0100 & 0xB) == 0 || (v24 = 1, (qword_1802D0108 & 0xB) != qword_1802D0108) )
                      v24 = 0;
                    if ( v24 )
                    {
                      v57 = v19 + 32;
                      v58 = 16LL;
                      TlgWrite(
                        (TraceLoggingHProvider)&hProvider,
                        &unk_18023201B,
                        v14,
                        v15,
                        3u,
                        (EVENT_DATA_DESCRIPTOR *)v56);
                    }
                  }
                }
                if ( !*(_BYTE *)(v19 + 25) )
                {
                  v25 = *(_QWORD *)(v19 + 16);
                  if ( *(_BYTE *)(v25 + 25) )
                  {
                    for ( i = *(_QWORD *)(v19 + 8);
                          !*(_BYTE *)(i + 25) && v19 == *(_QWORD *)(i + 16);
                          i = *(_QWORD *)(i + 8) )
                    {
                      v19 = i;
                    }
                  }
                  else
                  {
                    i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>>::_Min(
                          v25,
                          v13,
                          v14,
                          v15);
                  }
                  v19 = i;
                }
              }
              if ( (unsigned int)hProvider > 4 )
              {
                if ( (qword_1802D0100 & 0xB) == 0 || (v27 = 1, (qword_1802D0108 & 0xB) != qword_1802D0108) )
                  v27 = 0;
                if ( v27 )
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_180231FE8,
                    v14,
                    v15,
                    2u,
                    (EVENT_DATA_DESCRIPTOR *)v61);
              }
              Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios((Microsoft::Diagnostics::MatchEngine *)this);
            }
            else
            {
              v10 = 0;
            }
          }
          else if ( !*((_BYTE *)this + 289)
                 || (v36 = 0,
                     std::wstring::wstring((char *)v51, L"DisableMatchEngine"),
                     IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(
                                           (const WCHAR *)v51,
                                           &v36),
                     std::wstring::_Tidy_deallocate((__int64)v51),
                     !IsTestHookEnabled)
                 || !v36 )
          {
            Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_1802D6808 + 104, &v44);
            v5 |= 1u;
            std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
              v39,
              &v44);
            if ( v45 )
              std::_Ref_count_base::_Decref(v45);
            v42 = 0LL;
            v29 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v39);
            v30 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x434,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
                (const char *)(unsigned int)v29);
              if ( v39[1] )
                std::_Ref_count_base::_Decref(v39[1]);
LABEL_67:
              Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
              return v30;
            }
          }
        }
        else
        {
          NextTrigger = (__int64 *)Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(*((_QWORD *)v38 + 78), v48);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v39,
            NextTrigger);
          if ( v49 )
            std::_Ref_count_base::_Decref(v49);
          v43 = 0LL;
          v34 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v39);
          v30 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x420,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
              (const char *)(unsigned int)v34);
            if ( v39[1] )
              std::_Ref_count_base::_Decref(v39[1]);
            goto LABEL_67;
          }
        }
      }
      else
      {
        v10 = 0;
        if ( *((_BYTE *)this + 161) )
        {
          Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown((Microsoft::Diagnostics::MatchEngine *)this);
          *((_BYTE *)this + 161) = 0;
        }
      }
      if ( v39[1] )
        std::_Ref_count_base::_Decref(v39[1]);
    }
    while ( v10 );
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    v35 = wil::ResultFromCaughtException(v31);
    v36 = v35;
    if ( v35 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1137LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v35);
    return v36;
  }
  return result;
}
