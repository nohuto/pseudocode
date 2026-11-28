/*
 * XREFs of ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800C8F0C
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9FFC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800A568C (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x1800A5DA4 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 *     ??0?$deque@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x1800C8D7C (--0-$deque@_KV-$allocator@_K@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8FB8 (-PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        _QWORD *a2)
{
  const char *v4; // r9
  std::_Mutex_base *v5; // rbx
  std::_Mutex_base *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 176);
  v8 = 0;
  if ( !Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>((__int64)&v7, 10000LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x39E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v4);
    JUMPOUT(0x1800C8FB0LL);
  }
  Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(this);
  std::deque<unsigned __int64>::deque<unsigned __int64>(a2, (__int64)this + 760);
  if ( v8 )
  {
    v5 = v7;
    std::_Mutex_base::lock(v7);
    *((_DWORD *)v5 + 38) = 0;
    std::_Mutex_base::unlock(v5);
    std::condition_variable::notify_one((std::_Mutex_base *)((char *)v5 + 80));
  }
  return a2;
}
