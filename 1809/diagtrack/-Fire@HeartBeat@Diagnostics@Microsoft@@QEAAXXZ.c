/*
 * XREFs of ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9BCC (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801B69F0 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D5E60 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1801F5008 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F510C (--1-$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U-$default_delete@UHeartBeatCounters@D.c)
 *     ??4?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801F51BC (--4-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F55A8 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801F65E4 (-HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801F749C (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1801F754C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x1801F8464 (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F86F8 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F8914 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802169B8 (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::HeartBeat::Fire(Microsoft::Diagnostics::HeartBeat *this)
{
  int v2; // eax
  Microsoft::Diagnostics::HeartBeatCounters *v3; // rax
  Microsoft::Diagnostics::HeartBeatCounters *v4; // rsi
  int v5; // eax
  int v6; // r14d
  int v7; // ebx
  unsigned __int64 *v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  _DWORD *v11; // rax
  unsigned int v12; // eax
  int v13; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-18h] BYREF
  char v15; // [rsp+30h] [rbp-10h]
  unsigned __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  char **v17; // [rsp+78h] [rbp+38h] BYREF

  if ( Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(this) )
    Microsoft::Diagnostics::TraceSessionUsage::Fire((Microsoft::Diagnostics::HeartBeat *)((char *)this + 424));
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(this);
  v17 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
  if ( Microsoft::Diagnostics::HeartBeat::HasDataChanged(this) )
  {
    v3 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0x118uLL);
    v4 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(
           v3,
           (Microsoft::Diagnostics::HeartBeat *)((char *)this + 120));
    v16 = 0LL;
    v17 = (char **)v4;
    std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>((char ***)&v16);
    Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)this + 120));
    *((_DWORD *)this + 76) = *((_DWORD *)this + 105);
    if ( v15 )
    {
      v5 = _Mtx_unlock(v14);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    v6 = *(_DWORD *)v4 + 1;
    v16 = 0LL;
    v7 = Microsoft::Diagnostics::HeartBeat::LogSynthetic(this, v4, &v16);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v14,
      (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
    if ( v7 < 0 )
    {
      *((_QWORD *)this + 21) += *((_QWORD *)v4 + 6);
      *((_DWORD *)this + 66) += *((_DWORD *)v4 + 36);
      *((_DWORD *)this + 63) += *((_DWORD *)v4 + 33);
      *((_DWORD *)this + 60) += *((_DWORD *)v4 + 30);
      *((_DWORD *)this + 61) += *((_DWORD *)v4 + 31);
      *((_DWORD *)this + 62) += *((_DWORD *)v4 + 32);
      *((_DWORD *)this + 38) += *((_DWORD *)v4 + 8);
      *((_DWORD *)this + 67) += *((_DWORD *)v4 + 37);
      *((_DWORD *)this + 36) += *((_DWORD *)v4 + 6);
      *((_DWORD *)this + 37) += *((_DWORD *)v4 + 7);
      *((_DWORD *)this + 54) += *((_DWORD *)v4 + 24);
      *((_QWORD *)this + 28) += *((_QWORD *)v4 + 13);
      *((_DWORD *)this + 64) = *((_DWORD *)v4 + 34);
      *((_DWORD *)this + 65) += *((_DWORD *)v4 + 35);
      *((_QWORD *)this + 35) += *((_QWORD *)v4 + 20);
      *((_DWORD *)this + 45) += *((_DWORD *)v4 + 15);
      *((_DWORD *)this + 48) += *((_DWORD *)v4 + 18);
      *((_DWORD *)this + 49) += *((_DWORD *)v4 + 19);
      v8 = (unsigned __int64 *)((char *)v4 + 208);
      if ( *((_QWORD *)this + 43) )
        v8 = (unsigned __int64 *)((char *)this + 328);
      std::wstring::operator=((char *)this + 328, v8);
      v9 = *((_DWORD *)this + 47);
      if ( !v9 )
        v9 = *((_DWORD *)v4 + 17);
      *((_DWORD *)this + 47) = v9;
      *((_QWORD *)this + 16) = *((_QWORD *)v4 + 1);
      v10 = *((_DWORD *)v4 + 4);
      if ( *((_DWORD *)this + 34) >= v10 )
        v10 = *((_DWORD *)this + 34);
      *((_DWORD *)this + 34) = v10;
      *((_DWORD *)this + 52) += *((_DWORD *)v4 + 22);
      *((_DWORD *)this + 53) += *((_DWORD *)v4 + 23);
      *((_DWORD *)this + 39) += *((_DWORD *)v4 + 9);
      *((_DWORD *)this + 55) += *((_DWORD *)v4 + 25);
      *((_DWORD *)this + 44) += *((_DWORD *)v4 + 14);
      *((_DWORD *)this + 50) += *((_DWORD *)v4 + 20);
      *((_DWORD *)this + 51) += *((_DWORD *)v4 + 21);
      *((_DWORD *)this + 46) += *((_DWORD *)v4 + 16);
      *((_DWORD *)this + 58) += *((_DWORD *)v4 + 28);
      v11 = (_DWORD *)Microsoft::Diagnostics::ModeEstimator<std::wstring>::Merge((char *)v4 + 240, (char *)this + 360);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::operator=((_DWORD *)this + 90, v11);
      *((_DWORD *)this + 40) += *((_DWORD *)v4 + 10);
      *((_DWORD *)this + 68) += *((_DWORD *)v4 + 38);
      *((_DWORD *)this + 41) += *((_DWORD *)v4 + 11);
      v12 = *((_DWORD *)v4 + 46);
      if ( *((_DWORD *)this + 76) >= v12 )
        v12 = *((_DWORD *)this + 76);
      *((_DWORD *)this + 76) = v12;
      *((_DWORD *)this + 77) += *((_DWORD *)v4 + 47);
      *((_DWORD *)this + 80) += *((_DWORD *)v4 + 50);
      *((_DWORD *)this + 78) += *((_DWORD *)v4 + 48);
      *((_DWORD *)this + 79) += *((_DWORD *)v4 + 49);
      *((_DWORD *)this + 74) += *((_DWORD *)v4 + 44);
      *((_DWORD *)this + 75) = *((_DWORD *)v4 + 45);
      *((_DWORD *)this + 72) = *((_DWORD *)v4 + 42);
      *((_DWORD *)this + 73) = *((_DWORD *)v4 + 43);
    }
    else
    {
      *((_QWORD *)this + 16) = v16;
      *((_DWORD *)this + 30) = v6;
      *((_DWORD *)this + 64) = *((_DWORD *)v4 + 34);
    }
    Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(this);
    if ( v15 )
    {
      v13 = _Mtx_unlock(v14);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  else if ( v15 )
  {
    v2 = _Mtx_unlock(v14);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
  std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>(&v17);
}
