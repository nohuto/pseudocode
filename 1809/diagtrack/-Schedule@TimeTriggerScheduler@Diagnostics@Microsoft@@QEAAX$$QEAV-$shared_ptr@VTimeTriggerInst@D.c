/*
 * XREFs of ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015E55C
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011FF48 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180126E64 (--$_Emplace_reallocate@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015E294 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Schedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
        _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  _Mtx_t v10; // [rsp+30h] [rbp-78h] BYREF
  char v11; // [rsp+38h] [rbp-70h]
  __int64 v12; // [rsp+40h] [rbp-68h]
  _BYTE v13[32]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v15[16]; // [rsp+88h] [rbp-20h] BYREF

  v12 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v4 = *a2;
  *(_QWORD *)(v4 + 760) = GetTickCount64();
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a2 + 64LL))(*a2, v13);
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v5 = *(_QWORD *)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, (LPCWSTR)v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B5503, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
  v8 = *((_QWORD *)this + 12);
  if ( *((_QWORD *)this + 13) == v8 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
      (char **)this + 11,
      (char *)v8,
      a2);
  }
  else
  {
    *(_QWORD *)v8 = 0LL;
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)v8 = *a2;
    *(_QWORD *)(v8 + 8) = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    *((_QWORD *)this + 12) += 16LL;
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( v11 )
  {
    v9 = _Mtx_unlock(v10);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
