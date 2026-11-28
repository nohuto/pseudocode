/*
 * XREFs of ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180110400
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x180110CA4 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x180111EF0 (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AVScenarioActivityState@23@AEBU_GU.c)
 *     ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x180113E48 (-LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@_WU-$c.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18011CB44 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::DoCaptureState(Microsoft::Diagnostics::ScenarioManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  void *v4; // rbx
  __int64 v5; // rdi
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 v9; // rax
  int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  const char *v15; // r9
  const GUID *v16; // r8
  const GUID *v17; // r9
  char v18; // [rsp+30h] [rbp-E8h] BYREF
  char v19; // [rsp+31h] [rbp-E7h] BYREF
  __int64 v20; // [rsp+38h] [rbp-E0h] BYREF
  void *v21[4]; // [rsp+40h] [rbp-D8h] BYREF
  char v22[32]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+80h] [rbp-98h]
  int v24; // [rsp+88h] [rbp-90h]
  int v25; // [rsp+8Ch] [rbp-8Ch]
  char v26[16]; // [rsp+90h] [rbp-88h] BYREF
  char *v27; // [rsp+A0h] [rbp-78h]
  int v28; // [rsp+A8h] [rbp-70h]
  int v29; // [rsp+ACh] [rbp-6Ch]
  char pData[32]; // [rsp+B0h] [rbp-68h] BYREF
  char v31[32]; // [rsp+D0h] [rbp-48h] BYREF
  void *retaddr; // [rsp+118h] [rbp+0h]

  v21[2] = (void *)-2LL;
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B29DA, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    try
    {
      (*(void (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 74) + 40LL))(*((_QWORD *)this + 74), v21);
      v4 = v21[0];
      v9 = *(_QWORD *)v21[0];
      v20 = *(_QWORD *)v21[0];
      while ( (void *)v9 != v4 )
      {
        v5 = v9 + 32;
        Microsoft::Diagnostics::ScenarioManager::GetScenarioState((char *)this - 8, &v18, v9 + 32);
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
        {
          v23 = v5;
          v24 = 16;
          v25 = 0;
          v6 = (const WCHAR *)(v5 + 16);
          if ( *(_QWORD *)(v5 + 40) >= 8uLL )
            v6 = *(const WCHAR **)v6;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v6);
          v19 = v18;
          v27 = &v19;
          v28 = 1;
          v29 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B2948, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)v22);
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v20);
        v9 = v20;
      }
      v10 = *((_DWORD *)this + 126);
      if ( v10 == GetCurrentThreadId() )
      {
        v12 = *((_DWORD *)this + 127);
        if ( v12 == -1 )
          Microsoft::Diagnostics::Utils::Os::FailFast(v11, (unsigned __int64)this + 496, retaddr);
        else
          *((_DWORD *)this + 127) = v12 + 1;
      }
      else
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 62);
        _InterlockedExchange((volatile __int32 *)this + 126, GetCurrentThreadId());
      }
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v11, (char *)this + 512);
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v13, (char *)this + 544);
      v14 = *((_DWORD *)this + 127);
      if ( v14 )
      {
        *((_DWORD *)this + 127) = v14 - 1;
      }
      else
      {
        _InterlockedExchange((volatile __int32 *)this + 126, 0);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 62);
      }
      std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::clear(v21);
      std::_Deallocate<16,0>(v21[0], (const struct std::nothrow_t *)0x50);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        (wil::details::in1diag3 *)retaddr,
        (void *)0xFC7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v15);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B29A9, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)v31);
  }
}
