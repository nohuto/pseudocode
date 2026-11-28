/*
 * XREFs of ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18010FBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x1801113DC (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AVScenarioActivityState@23@AEBU_GU.c)
 *     ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x180113280 (-LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@_WU-$c.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18011C764 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::DoCaptureState(Microsoft::Diagnostics::ScenarioManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  void *v4; // rbx
  __int64 v5; // rsi
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  const char *v12; // r9
  const GUID *v13; // r8
  const GUID *v14; // r9
  char v15; // [rsp+30h] [rbp-B8h] BYREF
  char v16; // [rsp+31h] [rbp-B7h] BYREF
  __int64 v17[2]; // [rsp+38h] [rbp-B0h] BYREF
  void *pData[5]; // [rsp+48h] [rbp-A0h] BYREF
  char v19[32]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v20; // [rsp+90h] [rbp-58h]
  int v21; // [rsp+98h] [rbp-50h]
  int v22; // [rsp+9Ch] [rbp-4Ch]
  char v23[16]; // [rsp+A0h] [rbp-48h] BYREF
  char *v24; // [rsp+B0h] [rbp-38h]
  int v25; // [rsp+B8h] [rbp-30h]
  int v26; // [rsp+BCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v17[1] = -2LL;
  if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0A98, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    try
    {
      (*(void (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 75) + 40LL))(*((_QWORD *)this + 75), pData);
      v4 = pData[0];
      v9 = *(_QWORD *)pData[0];
      v17[0] = *(_QWORD *)pData[0];
      while ( (void *)v9 != v4 )
      {
        v5 = v9 + 32;
        Microsoft::Diagnostics::ScenarioManager::GetScenarioState((char *)this - 8, &v15, v9 + 32);
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
        {
          v20 = v5;
          v21 = 16;
          v22 = 0;
          v6 = (const WCHAR *)(v5 + 16);
          if ( *(_QWORD *)(v5 + 40) >= 8uLL )
            v6 = *(const WCHAR **)v6;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v6);
          v16 = v15;
          v24 = &v16;
          v25 = 1;
          v26 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0A06, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)v19);
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v17);
        v9 = v17[0];
      }
      AcquireSRWLockExclusive((PSRWLOCK)this + 64);
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v10, (char *)this + 520);
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v11, (char *)this + 552);
      if ( this != (Microsoft::Diagnostics::ScenarioManager *)-512LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 64);
      std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::clear(pData);
      std::_Deallocate<16,0>(pData[0], 0x50uLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1050,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v12);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0A67, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
