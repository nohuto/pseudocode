/*
 * XREFs of ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A3B8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E96D4 (-OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180180B04 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180199894 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??4?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180199A34 (--4-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x180199FDC (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019AD60 (-HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18019BA7C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x18019C814 (-Merge@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019CA94 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019CC98 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::HeartBeat::Fire(Microsoft::Diagnostics::HeartBeat *this)
{
  Microsoft::Diagnostics::HeartBeatCounters *v2; // rbx
  int v3; // eax
  Microsoft::Diagnostics::HeartBeatCounters *v4; // rax
  int v5; // eax
  int v6; // r14d
  int v7; // edi
  unsigned int v8; // eax
  _DWORD *v9; // rax
  unsigned int v10; // eax
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-18h] BYREF
  char v13; // [rsp+30h] [rbp-10h]
  unsigned __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::Diagnostics::HeartBeatCounters *v15; // [rsp+78h] [rbp+38h]

  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(this);
  v2 = 0LL;
  v15 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
  if ( Microsoft::Diagnostics::HeartBeat::HasDataChanged(this) )
  {
    v4 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0x110uLL);
    v2 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(
           v4,
           (Microsoft::Diagnostics::HeartBeat *)((char *)this + 120));
    v15 = v2;
    Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)this + 120));
    *((_DWORD *)this + 74) = *((_DWORD *)this + 103);
    if ( v13 )
    {
      v5 = _Mtx_unlock(v12);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    v6 = *(_DWORD *)v2 + 1;
    v14 = 0LL;
    v7 = Microsoft::Diagnostics::HeartBeat::LogSynthetic(this, v2, &v14);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v12,
      (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
    if ( v7 < 0 )
    {
      *((_QWORD *)this + 21) += *((_QWORD *)v2 + 6);
      *((_DWORD *)this + 64) += *((_DWORD *)v2 + 34);
      *((_DWORD *)this + 61) += *((_DWORD *)v2 + 31);
      *((_DWORD *)this + 58) += *((_DWORD *)v2 + 28);
      *((_DWORD *)this + 59) += *((_DWORD *)v2 + 29);
      *((_DWORD *)this + 60) += *((_DWORD *)v2 + 30);
      *((_DWORD *)this + 38) += *((_DWORD *)v2 + 8);
      *((_DWORD *)this + 65) += *((_DWORD *)v2 + 35);
      *((_DWORD *)this + 36) += *((_DWORD *)v2 + 6);
      *((_DWORD *)this + 37) += *((_DWORD *)v2 + 7);
      *((_DWORD *)this + 54) += *((_DWORD *)v2 + 24);
      *((_QWORD *)this + 28) += *((_QWORD *)v2 + 13);
      *((_DWORD *)this + 62) = *((_DWORD *)v2 + 32);
      *((_DWORD *)this + 63) += *((_DWORD *)v2 + 33);
      *((_QWORD *)this + 34) += *((_QWORD *)v2 + 19);
      *((_DWORD *)this + 45) += *((_DWORD *)v2 + 15);
      *((_DWORD *)this + 48) += *((_DWORD *)v2 + 18);
      *((_DWORD *)this + 49) += *((_DWORD *)v2 + 19);
      *((_QWORD *)this + 16) = *((_QWORD *)v2 + 1);
      v8 = *((_DWORD *)v2 + 4);
      if ( *((_DWORD *)this + 34) >= v8 )
        v8 = *((_DWORD *)this + 34);
      *((_DWORD *)this + 34) = v8;
      *((_DWORD *)this + 52) += *((_DWORD *)v2 + 22);
      *((_DWORD *)this + 53) += *((_DWORD *)v2 + 23);
      *((_DWORD *)this + 39) += *((_DWORD *)v2 + 9);
      *((_DWORD *)this + 55) += *((_DWORD *)v2 + 25);
      *((_DWORD *)this + 44) += *((_DWORD *)v2 + 14);
      *((_DWORD *)this + 50) += *((_DWORD *)v2 + 20);
      *((_DWORD *)this + 51) += *((_DWORD *)v2 + 21);
      *((_DWORD *)this + 46) += *((_DWORD *)v2 + 16);
      v9 = (_DWORD *)Microsoft::Diagnostics::ModeEstimator<std::wstring>::Merge((char *)v2 + 232, (char *)this + 352);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::operator=((_DWORD *)this + 88, v9);
      *((_DWORD *)this + 40) += *((_DWORD *)v2 + 10);
      *((_DWORD *)this + 66) += *((_DWORD *)v2 + 36);
      *((_DWORD *)this + 41) += *((_DWORD *)v2 + 11);
      v10 = *((_DWORD *)v2 + 44);
      if ( *((_DWORD *)this + 74) >= v10 )
        v10 = *((_DWORD *)this + 74);
      *((_DWORD *)this + 74) = v10;
      *((_DWORD *)this + 75) += *((_DWORD *)v2 + 45);
      *((_DWORD *)this + 78) += *((_DWORD *)v2 + 48);
      *((_DWORD *)this + 76) += *((_DWORD *)v2 + 46);
      *((_DWORD *)this + 77) += *((_DWORD *)v2 + 47);
      *((_DWORD *)this + 72) += *((_DWORD *)v2 + 42);
      *((_DWORD *)this + 73) = *((_DWORD *)v2 + 43);
      *((_DWORD *)this + 70) = *((_DWORD *)v2 + 40);
    }
    else
    {
      *((_QWORD *)this + 16) = v14;
      *((_DWORD *)this + 30) = v6;
      *((_DWORD *)this + 62) = *((_DWORD *)v2 + 32);
    }
    Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(this);
    if ( v13 )
    {
      v11 = _Mtx_unlock(v12);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
  else if ( v13 )
  {
    v3 = _Mtx_unlock(v12);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  if ( v2 )
  {
    std::vector<ValueTypePair>::_Tidy((__int64)v2 + 248);
    std::wstring::_Tidy_deallocate((__int64)v2 + 200);
    operator delete(v2);
  }
}
