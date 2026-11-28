/*
 * XREFs of ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9128
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUtcWatchdog@23@@Z @ 0x18002C5E8 (--$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     wil::ScopeExit__lambda_3e3b60952e0ca22c73bf2dfdc381f678___ @ 0x18002C6CC (wil--ScopeExit__lambda_3e3b60952e0ca22c73bf2dfdc381f678___.c)
 *     wil::details::ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___::_ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___ @ 0x180032510 (wil--details--ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___--_ScopeExitFn__lambda_3e3b.c)
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BAC (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180032E6C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800338B0 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z @ 0x180033DE0 (-CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180033EAC (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180045BF4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180069854 (--$-0_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV-$.c)
 *     ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800C8654 (-GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV-$basic_string_view@DU-$char_t.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9614 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(Microsoft::Diagnostics::UtcWatchdog *this)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  void *NamedThreadHandle; // rax
  void *v5; // r9
  char IsEtwSessionReceiving; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[4]; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h]
  _Mtx_t v9; // [rsp+30h] [rbp-D0h] BYREF
  char v10; // [rsp+38h] [rbp-C8h]
  _QWORD v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_TRACE_PROPERTIES v14; // [rsp+90h] [rbp-70h] BYREF

  v11[3] = -2LL;
  memset_0(&v14, 0, 0x1078uLL);
  v14.Wnode.BufferSize = 4216;
  v14.Wnode.Flags = 0x20000;
  v14.LoggerNameOffset = 120;
  v14.LogFileNameOffset = 2168;
  IsEtwSessionReceiving = 0;
  v11[0] = &IsEtwSessionReceiving;
  v11[1] = this;
  v11[2] = &v14;
  wil::ScopeExit__lambda_3e3b60952e0ca22c73bf2dfdc381f678___(v13, v11);
  Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(this, 1);
  if ( !IsDebuggerPresent() || *((_BYTE *)this + 784) )
  {
    v12 = *(_OWORD *)&off_18026F200;
    v2 = *((_DWORD *)this + 48);
    v3 = *((_QWORD *)this + 32);
    NamedThreadHandle = (void *)Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle((__int64)this, &v12);
    Microsoft::Diagnostics::UtcWatchdog::CheckForWindowHang(this, v3, v2, NamedThreadHandle);
  }
  if ( (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v7, 0) & 1) != 0
    && !*((_BYTE *)this + 785) )
  {
    IsEtwSessionReceiving = Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(this, &v14);
  }
  if ( !IsDebuggerPresent() || *((_BYTE *)this + 784) )
  {
    v8 = 3LL;
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)&v9, (__int64)this + 16);
    if ( v10 )
      v5 = (void *)*((_QWORD *)this + 22);
    else
      v5 = 0LL;
    Microsoft::Diagnostics::UtcWatchdog::CheckForWindowHang(this, *((_QWORD *)this + 33), *((_DWORD *)this + 49), v5);
    if ( v10 )
      std::timed_mutex::unlock((char *)v9);
    Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(this, &v14);
    Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs(this);
    if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
      Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(this);
  }
  wil::details::ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___::_ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___((__int64)v13);
}
