/*
 * XREFs of ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180204494
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088A0C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BD880 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BEB60 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DEE60 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18004C5EC (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18020369C (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??4?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802038C8 (--4-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x180203FB0 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802050F8 (-HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18020601C (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180206124 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x1802072DC (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180207544 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207760 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022D524 (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::HeartBeat::Fire(Microsoft::Diagnostics::HeartBeat *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  Microsoft::Diagnostics::HeartBeatCounters *v5; // rbx
  int v6; // eax
  Microsoft::Diagnostics::HeartBeatCounters *v7; // rax
  int v8; // eax
  int v9; // r14d
  int v10; // edi
  unsigned __int64 *v11; // rdx
  int v12; // eax
  unsigned int v13; // eax
  _DWORD *v14; // rax
  unsigned int v15; // eax
  int v16; // eax
  ULONGLONG UnbiasedTime; // [rsp+38h] [rbp-39h] BYREF
  char v18; // [rsp+40h] [rbp-31h]
  Microsoft::Diagnostics::HeartBeatCounters *v19; // [rsp+48h] [rbp-29h]
  _Mtx_t v20; // [rsp+50h] [rbp-21h] BYREF
  char v21; // [rsp+58h] [rbp-19h]
  __int64 v22; // [rsp+60h] [rbp-11h]
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  const GUID *v24; // [rsp+88h] [rbp+17h]
  int v25; // [rsp+90h] [rbp+1Fh]
  int v26; // [rsp+94h] [rbp+23h]

  v22 = -2LL;
  if ( Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(this) )
    Microsoft::Diagnostics::TraceSessionUsage::Fire((Microsoft::Diagnostics::HeartBeat *)((char *)this + 440));
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(this);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *((_QWORD *)this + 5) = UnbiasedTime;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
  {
    v24 = v4;
    v25 = 8;
    v26 = 0;
    TlgWrite(v2, &unk_1802E9539, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = 0LL;
  v19 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&UnbiasedTime,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  if ( Microsoft::Diagnostics::HeartBeat::HasDataChanged(this) )
  {
    v7 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0x118uLL);
    v5 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(
           v7,
           (Microsoft::Diagnostics::HeartBeat *)((char *)this + 136));
    v19 = v5;
    Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)this + 136));
    *((_DWORD *)this + 80) = *((_DWORD *)this + 109);
    if ( v18 )
    {
      v8 = _Mtx_unlock((_Mtx_t)UnbiasedTime);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
    v9 = *(_DWORD *)v5 + 1;
    UnbiasedTime = 0LL;
    v10 = Microsoft::Diagnostics::HeartBeat::LogSynthetic(this, v5, &UnbiasedTime);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v20,
      (Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
    if ( v10 < 0 )
    {
      *((_QWORD *)this + 23) += *((_QWORD *)v5 + 6);
      *((_DWORD *)this + 70) += *((_DWORD *)v5 + 36);
      *((_DWORD *)this + 67) += *((_DWORD *)v5 + 33);
      *((_DWORD *)this + 64) += *((_DWORD *)v5 + 30);
      *((_DWORD *)this + 65) += *((_DWORD *)v5 + 31);
      *((_DWORD *)this + 66) += *((_DWORD *)v5 + 32);
      *((_DWORD *)this + 42) += *((_DWORD *)v5 + 8);
      *((_DWORD *)this + 71) += *((_DWORD *)v5 + 37);
      *((_DWORD *)this + 40) += *((_DWORD *)v5 + 6);
      *((_DWORD *)this + 41) += *((_DWORD *)v5 + 7);
      *((_DWORD *)this + 58) += *((_DWORD *)v5 + 24);
      *((_QWORD *)this + 30) += *((_QWORD *)v5 + 13);
      *((_DWORD *)this + 68) = *((_DWORD *)v5 + 34);
      *((_DWORD *)this + 69) += *((_DWORD *)v5 + 35);
      *((_QWORD *)this + 37) += *((_QWORD *)v5 + 20);
      *((_DWORD *)this + 49) += *((_DWORD *)v5 + 15);
      *((_DWORD *)this + 52) += *((_DWORD *)v5 + 18);
      *((_DWORD *)this + 53) += *((_DWORD *)v5 + 19);
      v11 = (unsigned __int64 *)((char *)v5 + 208);
      if ( *((_QWORD *)this + 45) )
        v11 = (unsigned __int64 *)((char *)this + 344);
      std::wstring::operator=((char *)this + 344, v11);
      v12 = *((_DWORD *)this + 51);
      if ( !v12 )
        v12 = *((_DWORD *)v5 + 17);
      *((_DWORD *)this + 51) = v12;
      *((_QWORD *)this + 18) = *((_QWORD *)v5 + 1);
      v13 = *((_DWORD *)v5 + 4);
      if ( *((_DWORD *)this + 38) >= v13 )
        v13 = *((_DWORD *)this + 38);
      *((_DWORD *)this + 38) = v13;
      *((_DWORD *)this + 56) += *((_DWORD *)v5 + 22);
      *((_DWORD *)this + 57) += *((_DWORD *)v5 + 23);
      *((_DWORD *)this + 43) += *((_DWORD *)v5 + 9);
      *((_DWORD *)this + 59) += *((_DWORD *)v5 + 25);
      *((_DWORD *)this + 48) += *((_DWORD *)v5 + 14);
      *((_DWORD *)this + 54) += *((_DWORD *)v5 + 20);
      *((_DWORD *)this + 55) += *((_DWORD *)v5 + 21);
      *((_DWORD *)this + 50) += *((_DWORD *)v5 + 16);
      *((_DWORD *)this + 62) += *((_DWORD *)v5 + 28);
      v14 = (_DWORD *)Microsoft::Diagnostics::ModeEstimator<std::wstring>::Merge((char *)v5 + 240, (char *)this + 376);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::operator=((_DWORD *)this + 94, v14);
      *((_DWORD *)this + 44) += *((_DWORD *)v5 + 10);
      *((_DWORD *)this + 72) += *((_DWORD *)v5 + 38);
      *((_DWORD *)this + 45) += *((_DWORD *)v5 + 11);
      v15 = *((_DWORD *)v5 + 46);
      if ( *((_DWORD *)this + 80) >= v15 )
        v15 = *((_DWORD *)this + 80);
      *((_DWORD *)this + 80) = v15;
      *((_DWORD *)this + 81) += *((_DWORD *)v5 + 47);
      *((_DWORD *)this + 84) += *((_DWORD *)v5 + 50);
      *((_DWORD *)this + 82) += *((_DWORD *)v5 + 48);
      *((_DWORD *)this + 83) += *((_DWORD *)v5 + 49);
      *((_DWORD *)this + 78) += *((_DWORD *)v5 + 44);
      *((_DWORD *)this + 79) = *((_DWORD *)v5 + 45);
      *((_DWORD *)this + 76) = *((_DWORD *)v5 + 42);
      *((_DWORD *)this + 77) = *((_DWORD *)v5 + 43);
    }
    else
    {
      *((_QWORD *)this + 18) = UnbiasedTime;
      *((_DWORD *)this + 34) = v9;
      *((_DWORD *)this + 68) = *((_DWORD *)v5 + 34);
    }
    Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(this);
    if ( v21 )
    {
      v16 = _Mtx_unlock(v20);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
  }
  else if ( v18 )
  {
    v6 = _Mtx_unlock((_Mtx_t)UnbiasedTime);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  if ( v5 )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)v5 + 32);
    std::wstring::_Tidy_deallocate((__int64)v5 + 208);
    operator delete(v5);
  }
}
