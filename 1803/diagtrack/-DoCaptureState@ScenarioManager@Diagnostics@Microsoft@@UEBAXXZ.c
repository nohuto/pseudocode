/*
 * XREFs of ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800E6760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800B5F3C (--1-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800E6B30 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x1800E78AC (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AVScenarioActivityState@23@AEBU_GU.c)
 *     ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x1800E9304 (-LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::DoCaptureState(
        Microsoft::Diagnostics::ScenarioManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rdi
  const GUID *v6; // r8
  const GUID *v7; // r9
  char v8; // al
  __int64 v9; // rbx
  int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  const GUID *v15; // r8
  const char *v16; // r9
  char v17; // [rsp+30h] [rbp-E8h] BYREF
  char v18; // [rsp+31h] [rbp-E7h] BYREF
  _QWORD v19[5]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+80h] [rbp-98h]
  __int64 v22; // [rsp+88h] [rbp-90h]
  char *v23; // [rsp+90h] [rbp-88h]
  __int64 v24; // [rsp+98h] [rbp-80h]
  __int64 pData; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v26[32]; // [rsp+C0h] [rbp-58h] BYREF
  void *retaddr; // [rsp+118h] [rbp+0h]

  v19[3] = -2LL;
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x80000) != 0
      && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230C05, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    try
    {
      (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 82) + 40LL))(*((_QWORD *)this + 82), v19);
      v9 = v19[0];
      v5 = v19[1];
      while ( v9 != v5 )
      {
        Microsoft::Diagnostics::ScenarioManager::GetScenarioState((char *)this - 8, &v17, v9);
        if ( (unsigned int)hProvider > 5 )
        {
          if ( (qword_1802D0100 & 0x80000) == 0 || (v8 = 1, (qword_1802D0108 & 0x80000) != qword_1802D0108) )
            v8 = 0;
          if ( v8 )
          {
            v21 = v9;
            v22 = 16LL;
            v18 = v17;
            v23 = &v18;
            v24 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230B81, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)v20);
          }
        }
        v9 += 16LL;
      }
      v10 = *((_DWORD *)this + 142);
      if ( v10 == GetCurrentThreadId() )
      {
        v12 = *((_DWORD *)this + 143);
        if ( v12 == -1 )
          Microsoft::Diagnostics::Utils::Os::FailFast(v11, (unsigned __int64)this + 560, retaddr);
        else
          *((_DWORD *)this + 143) = v12 + 1;
      }
      else
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 70);
        _InterlockedExchange((volatile __int32 *)this + 142, GetCurrentThreadId());
      }
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v11, (char *)this + 576);
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v13, (char *)this + 608);
      v14 = *((_DWORD *)this + 143);
      if ( v14 )
      {
        *((_DWORD *)this + 143) = v14 - 1;
      }
      else
      {
        _InterlockedExchange((volatile __int32 *)this + 142, 0);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 70);
      }
      std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>((__int64)v19);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        (wil::details::in1diag3 *)retaddr,
        (void *)0xF7A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v16);
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x80000) != 0
      && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230BD4, v15, (LPCGUID)v16, 2u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
  }
}
