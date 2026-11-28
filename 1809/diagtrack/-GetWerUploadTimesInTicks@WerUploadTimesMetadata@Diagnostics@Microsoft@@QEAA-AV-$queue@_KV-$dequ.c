/*
 * XREFs of ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800FDAE4
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800338B0 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004294C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180045BF4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180069854 (--$-0_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV-$.c)
 *     ??$_Construct@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@1@0@Z @ 0x180069AA8 (--$_Construct@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18006E118 (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@V-$shared_ptr@VITriggerInst@Diagnostics@Micros.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FE1B4 (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _Mtx_t v7; // [rsp+28h] [rbp-48h] BYREF
  char v8; // [rsp+30h] [rbp-40h]
  _QWORD v9[3]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)&v7, (__int64)this + 160);
  if ( !v8 )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x7F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)0x46B);
    __debugbreak();
  }
  Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  std::_Deque_alloc<std::_Deque_base_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Alloc_proxy(a2);
  v4 = *((_QWORD *)this + 43);
  v5 = v4 + *((_QWORD *)this + 44);
  v9[1] = 0LL;
  v9[2] = v5;
  v9[0] = *((_QWORD *)this + 40);
  v10[1] = 0LL;
  v10[2] = v4;
  v10[0] = v9[0];
  std::deque<unsigned __int64>::_Construct<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>>(
    (__int64)a2,
    (__int64)v10,
    (__int64)v9);
  std::timed_mutex::unlock((char *)v7);
  return a2;
}
