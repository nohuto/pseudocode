/*
 * XREFs of ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EFF74
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1801918A0 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180003820 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18001A4D0 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180037B50 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x18004FE5C (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18005CF00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006E4E4 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C73F4 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800D1370 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x180145D88 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18014CA10 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18014CA10.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015ADAC (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18015E660 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ @ 0x1801604C4 (-GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::StartMatchEngine(HANDLE *this)
{
  int v2; // r12d
  HANDLE CurrentThread; // rax
  const char *v5; // r9
  char v6; // r15
  __int64 v7; // rbx
  DWORD v8; // r14d
  __int64 v9; // rbx
  DWORD v10; // r14d
  DWORD v11; // r14d
  const struct _GUID *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  const struct _GUID **v18; // rax
  const struct _GUID *i; // rax
  const struct _GUID *j; // rcx
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 *NextTrigger; // rax
  int v24; // eax
  wil::details::in1diag3 *v25; // rcx
  wil *v26; // rcx
  __int64 result; // rax
  unsigned int v28; // eax
  unsigned int v29; // [rsp+30h] [rbp-108h] BYREF
  __int64 v30; // [rsp+38h] [rbp-100h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+40h] [rbp-F8h] BYREF
  __int64 *v32; // [rsp+50h] [rbp-E8h] BYREF
  __int64 *v33; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-D0h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp-C8h] BYREF
  char v37; // [rsp+78h] [rbp-C0h]
  __int64 v38; // [rsp+80h] [rbp-B8h] BYREF
  std::_Ref_count_base *v39; // [rsp+88h] [rbp-B0h]
  const struct _GUID *v40; // [rsp+90h] [rbp-A8h]
  __int128 v41; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE v42[16]; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v43; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-68h] BYREF
  std::_Ref_count_base *v45; // [rsp+D8h] [rbp-60h]
  HANDLE Handles[4]; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v2 = 0;
  v29 = 0;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 19LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803280D7);
  try
  {
    if ( Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    {
      if ( (unsigned int)Microsoft::Diagnostics::Utils::Os::GetNumberOfCores() == 1 )
      {
        CurrentThread = GetCurrentThread();
        if ( !SetThreadPriorityBoost(CurrentThread, 1) )
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x43F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            v5);
LABEL_58:
          wil::details::in1diag3::Throw_Hr(
            v22,
            (void *)0x484,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            (const char *)(unsigned int)v21);
LABEL_59:
          wil::details::in1diag3::Throw_Hr(
            v25,
            (void *)0x470,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            (const char *)(unsigned int)v24);
          JUMPOUT(0x1801F04C4LL);
        }
      }
    }
    TokenHandle = 0LL;
    v37 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((__int64 *)&TokenHandle);
    v6 = 1;
    v30 = 0LL;
    v41 = *(_OWORD *)&off_1802D9660;
    Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_1803808B0, &v41, &v30);
    Handles[0] = this[21];
    Handles[1] = *(HANDLE *)(*(_QWORD *)(v30 + 696) + 128LL);
    Handles[2] = *(HANDLE *)(xmmword_180380800 + 232);
    Handles[3] = *((HANDLE *)xmmword_1803807F0 + 3);
    do
    {
      *(_OWORD *)v31 = 0LL;
      v7 = (__int64)*(&xmmword_1803808D0 + 1);
      *(_QWORD *)(v7 + 256) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
      v8 = WaitForMultipleObjects(4u, Handles, 0, 0xFFFFFFFF);
      v9 = (__int64)*(&xmmword_1803808D0 + 1);
      *(_QWORD *)(v9 + 256) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
      if ( v8 )
      {
        v10 = v8 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 == 1 )
            {
              if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 11LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  (int)&CallbackContext,
                  (int)&unk_180328028);
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
                (__int64)v42,
                (struct _Mtx_internal_imp_t *)(this + 10));
              v12 = *(const struct _GUID **)this[22];
              while ( 1 )
              {
                v40 = (const struct _GUID *)this[22];
                if ( v12 == v40 )
                  break;
                if ( (__int64)(*(_QWORD *)v12[3].Data4 - *(_QWORD *)&v12[3].Data1) >> 4 )
                {
                  if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(xmmword_1803807F0, v12 + 2) )
                  {
                    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 11LL) )
                    {
                      v33 = (__int64 *)&v12[2];
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
                        (int)&CallbackContext,
                        (int)&unk_180327F64,
                        v16,
                        v17,
                        (__int64 *)&v33);
                    }
                  }
                  else
                  {
                    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 11LL) )
                    {
                      v32 = (__int64 *)&v12[2];
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
                        (int)&CallbackContext,
                        (int)&unk_180327FAE,
                        v14,
                        v15,
                        (__int64 *)&v32);
                    }
                    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
                      v13,
                      *(_QWORD *)&v12[3].Data1,
                      *(_QWORD *)v12[3].Data4);
                    *(_QWORD *)v12[3].Data4 = *(_QWORD *)&v12[3].Data1;
                  }
                }
                v18 = *(const struct _GUID ***)&v12[1].Data1;
                if ( *((_BYTE *)v18 + 25) )
                {
                  for ( i = *(const struct _GUID **)v12->Data4;
                        !i[1].Data4[1] && v12 == *(const struct _GUID **)&i[1].Data1;
                        i = *(const struct _GUID **)i->Data4 )
                  {
                    v12 = i;
                  }
                  v12 = i;
                }
                else
                {
                  v12 = *(const struct _GUID **)&v12[1].Data1;
                  for ( j = *v18; !j[1].Data4[1]; j = *(const struct _GUID **)&j->Data1 )
                    v12 = j;
                }
              }
              std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v42);
              if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 11LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  (int)&CallbackContext,
                  (int)&unk_180327FF5);
              Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios((Microsoft::Diagnostics::MatchEngine *)this);
            }
            else
            {
              v6 = 0;
            }
          }
          else if ( !*((_BYTE *)this + 369)
                 || (v29 = 0,
                     v43 = *(_OWORD *)&off_1802D9670,
                     !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v43, &v29))
                 || !v29 )
          {
            Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_180380800 + 104, &v38);
            v2 |= 1u;
            std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
              v31,
              &v38);
            if ( v39 )
              std::_Ref_count_base::_Decref(v39);
            v34 = 0LL;
            v21 = Microsoft::Diagnostics::MatchEngine::ProcessEvent(
                    (Microsoft::Diagnostics::MatchEngine *)this,
                    v31,
                    &v34);
            v22 = retaddr;
            if ( v21 < 0 )
              goto LABEL_58;
          }
        }
        else
        {
          NextTrigger = Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(*(_QWORD *)(v30 + 696), &v44);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v31,
            NextTrigger);
          if ( v45 )
            std::_Ref_count_base::_Decref(v45);
          v35 = 0LL;
          v24 = Microsoft::Diagnostics::MatchEngine::ProcessEvent(
                  (Microsoft::Diagnostics::MatchEngine *)this,
                  v31,
                  &v35);
          v25 = retaddr;
          if ( v24 < 0 )
            goto LABEL_59;
        }
      }
      else
      {
        v6 = 0;
        if ( *((_BYTE *)this + 241) )
        {
          Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown((Microsoft::Diagnostics::MatchEngine *)this);
          *((_BYTE *)this + 241) = 0;
        }
      }
      if ( v31[1] )
        std::_Ref_count_base::_Decref(v31[1]);
    }
    while ( v6 );
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    v28 = wil::ResultFromCaughtException(v26);
    v29 = v28;
    if ( v28 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x4C4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v28);
    return v29;
  }
  return result;
}
