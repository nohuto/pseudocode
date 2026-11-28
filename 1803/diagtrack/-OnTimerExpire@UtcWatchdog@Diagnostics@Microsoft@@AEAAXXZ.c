/*
 * XREFs of ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A9D5C
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXPEAVUtcWatchdog@23@@Z @ 0x18001DE90 (--$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _alloca_probe @ 0x18001D970 (_alloca_probe.c)
 *     ??$?0HX@?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z @ 0x18001DAD0 (--$-0HX@-$duration@_JU-$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18001DBC4 (--$-0_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV-$.c)
 *     wil::ScopeExit__lambda_832c95c4ed20620ebbde75547b7f407e___ @ 0x18001DF7C (wil--ScopeExit__lambda_832c95c4ed20620ebbde75547b7f407e___.c)
 *     wil::details::ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___::_ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___ @ 0x180024394 (wil--details--ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___--_ScopeExitFn__lambda_832c.c)
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024AC8 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180024D8C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z @ 0x180025784 (-CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NPEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180025850 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NPEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?owns_lock@?$unique_lock@Vtimed_mutex@std@@@std@@QEBA_NXZ @ 0x18002A338 (-owns_lock@-$unique_lock@Vtimed_mutex@std@@@std@@QEBA_NXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x1800381B4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x1800A9494 (-GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800AA268 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(Microsoft::Diagnostics::UtcWatchdog *this)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  _BYTE *NamedThreadHandle; // rax
  _QWORD *v5; // rax
  void *v6; // r9
  char IsEtwSessionReceiving; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+24h] [rbp-DCh] BYREF
  _Mtx_t v9; // [rsp+28h] [rbp-D8h] BYREF
  char v10; // [rsp+30h] [rbp-D0h]
  _QWORD v11[4]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_TRACE_PROPERTIES v14; // [rsp+80h] [rbp-80h] BYREF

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
  wil::ScopeExit__lambda_832c95c4ed20620ebbde75547b7f407e___(v13, v11);
  Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(this, 1);
  if ( !IsDebuggerPresent() || *((_BYTE *)this + 784) )
  {
    v2 = *((_DWORD *)this + 48);
    v3 = *((_QWORD *)this + 32);
    NamedThreadHandle = Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(this, "ScenarioManager");
    Microsoft::Diagnostics::UtcWatchdog::CheckForWindowHang(this, v3, v2, NamedThreadHandle);
  }
  if ( (dword_1802D6908 & 1) != 0 && !*((_BYTE *)this + 785) )
    IsEtwSessionReceiving = Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(this, &v14);
  if ( !IsDebuggerPresent() || *((_BYTE *)this + 784) )
  {
    v8 = 3;
    v5 = std::chrono::duration<__int64,std::ratio<1,1>>::duration<__int64,std::ratio<1,1>>(&v12, &v8);
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)&v9, (__int64)this + 16, (__int64)v5);
    if ( std::unique_lock<std::timed_mutex>::owns_lock((__int64)&v9) )
      v6 = (void *)*((_QWORD *)this + 22);
    else
      v6 = 0LL;
    Microsoft::Diagnostics::UtcWatchdog::CheckForWindowHang(this, *((_QWORD *)this + 33), *((_DWORD *)this + 49), v6);
    if ( v10 )
      std::timed_mutex::unlock((char *)v9);
    Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(this, &v14);
    Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs(this);
  }
  wil::details::ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___::_ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___((__int64)v13);
}
