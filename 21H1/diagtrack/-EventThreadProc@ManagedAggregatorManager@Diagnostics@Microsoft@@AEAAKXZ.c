/*
 * XREFs of ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180162518
 * Callers:
 *     ?StaticEventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801DC650 (-StaticEventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180037748 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800D1370 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@XZ @ 0x18012C248 (-front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ @ 0x1801604C4 (-GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x18016273C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ??1?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ @ 0x180162A18 (--1-$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@AEAVshared_timed_mutex@1@Utry_to_lock_t@1@@Z @ 0x180162A94 (--0-$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@AEAVshared_timed_mutex@1@Utry_to_lock_t@1@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DC018 (-DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?pop_front@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801DC774 (-pop_front@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnos.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::EventThreadProc(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  wil *v3; // rcx
  char v4; // si
  HANDLE CurrentThread; // rax
  BOOL v6; // eax
  const char *v7; // r9
  DWORD v8; // eax
  const char *v9; // r9
  DWORD v10; // eax
  __int64 v11; // rbx
  void *v12; // rdx
  __int64 v13; // rdx
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+20h] [rbp-48h]
  unsigned int v18; // [rsp+20h] [rbp-48h]
  _BYTE v19[16]; // [rsp+28h] [rbp-40h] BYREF
  HANDLE Handles[3]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16777232LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180325BD4);
  try
  {
    if ( Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    {
      v4 = 1;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::Os::GetNumberOfCores() != 1
        || (CurrentThread = GetCurrentThread(), v6 = SetThreadPriorityBoost(CurrentThread, 1), v3 = retaddr, v6) )
      {
LABEL_9:
        Handles[0] = *((HANDLE *)this + 20);
        Handles[1] = *((HANDLE *)this + 21);
        Handles[2] = *((HANDLE *)this + 19);
        while ( v4 )
        {
          v8 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
          if ( v8 )
          {
            v10 = v8 - 1;
            if ( v10 )
            {
              if ( v10 != 1 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0xBC,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
                  v9);
                __debugbreak();
              }
              v11 = (__int64)*(&xmmword_180380900 + 1);
              std::shared_lock<std::shared_timed_mutex>::shared_lock<std::shared_timed_mutex>(
                v19,
                *(&xmmword_180380900 + 1));
              if ( !v19[8] )
              {
                wil::details::in1diag3::FailFast_Hr(
                  retaddr,
                  (void *)0x81,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcManaged.h",
                  (const char *)0x8007045BLL,
                  v17);
                __debugbreak();
              }
              (*(void (__fastcall **)(wil::details::in1diag3 *))(v11 + 256))(retaddr);
              std::shared_lock<std::shared_timed_mutex>::~shared_lock<std::shared_timed_mutex>(v19);
            }
            else
            {
              while ( 1 )
              {
                v17 = (_DWORD)this + 192;
                std::_Mutex_base::lock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 192));
                if ( !*((_QWORD *)this + 38) )
                  break;
                v13 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::front((__int64 **)this + 34);
                Microsoft::Diagnostics::UtcManaged::InputAggregatorEvent(*(&xmmword_180380900 + 1), v13);
                std::deque<Microsoft::Diagnostics::AggregatorEvent>::pop_front((char *)this + 272);
                std::_Mutex_base::unlock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 192));
              }
              std::_Mutex_base::unlock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 192));
              wil::details::ResetEvent(*((wil::details **)this + 21), v12);
            }
          }
          else
          {
            Microsoft::Diagnostics::ManagedAggregatorManager::DrainEventsOnShutdown(this);
            v4 = 0;
          }
        }
        return 0LL;
      }
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x91,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
        v7);
    }
    v4 = 1;
    goto LABEL_9;
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v3);
    v18 = v15;
    if ( v15 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xC6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
        (const char *)v15,
        v16);
    return v18;
  }
  return result;
}
