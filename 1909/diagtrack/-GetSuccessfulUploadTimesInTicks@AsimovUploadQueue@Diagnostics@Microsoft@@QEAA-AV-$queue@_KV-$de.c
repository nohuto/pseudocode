/*
 * XREFs of ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800552B8
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180034450 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180046218 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180050E88 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ??$_Construct@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@1@0@Z @ 0x180050FC8 (--$_Construct@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@.c)
 *     ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180055528 (-PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x1800561C8 (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@V-$shared_ptr@VITriggerInst@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        _QWORD *a2)
{
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  _Mtx_t v8; // [rsp+28h] [rbp-48h] BYREF
  char v9; // [rsp+30h] [rbp-40h]
  _QWORD v10[3]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v8 = (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 176);
  v9 = 0;
  if ( !Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>((__int64)&v8, 10000LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      928LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v4);
    __debugbreak();
  }
  Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(this);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  std::_Deque_alloc<std::_Deque_base_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Alloc_proxy(a2);
  v5 = *((_QWORD *)this + 99);
  v6 = v5 + *((_QWORD *)this + 100);
  v10[1] = 0LL;
  v10[2] = v6;
  v10[0] = *((_QWORD *)this + 96);
  v11[1] = 0LL;
  v11[2] = v5;
  v11[0] = v10[0];
  std::deque<unsigned __int64>::_Construct<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>>(
    (__int64)a2,
    (__int64)v11,
    (__int64)v10);
  if ( v9 )
    std::timed_mutex::unlock((char *)v8);
  return a2;
}
