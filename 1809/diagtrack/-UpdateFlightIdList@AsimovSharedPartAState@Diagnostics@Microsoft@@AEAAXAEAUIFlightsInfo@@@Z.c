/*
 * XREFs of ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x1800631AC
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E064 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x180062740 (-OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateFlightIdList(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        struct IFlightsInfo *a2)
{
  unsigned __int64 v3; // r8
  _OWORD *v4; // rcx
  int v5; // eax
  _WORD *v6; // [rsp+20h] [rbp-50h] BYREF
  _Mtx_t v7; // [rsp+28h] [rbp-48h] BYREF
  char v8; // [rsp+30h] [rbp-40h]
  __int64 v9; // [rsp+38h] [rbp-38h]
  char v10[16]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v9 = -2LL;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(struct IFlightsInfo *, _WORD **))(*(_QWORD *)a2 + 40LL))(a2, &v6) >= 0 )
  {
    v11 = 0LL;
    v12 = 7LL;
    *(_WORD *)v10 = 0;
    if ( v6 )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( v6[v3] );
      std::wstring::assign(v10, v6, v3);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v7,
      (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 544));
    v4 = (_OWORD *)((char *)this + 624);
    if ( v11 )
    {
      std::wstring::operator=(v4, (__int64)v10);
    }
    else
    {
      *((_QWORD *)this + 80) = 0LL;
      if ( *((_QWORD *)this + 81) >= 8uLL )
        v4 = *(_OWORD **)v4;
      *(_WORD *)v4 = 0;
    }
    if ( v8 )
    {
      v5 = _Mtx_unlock(v7);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
}
