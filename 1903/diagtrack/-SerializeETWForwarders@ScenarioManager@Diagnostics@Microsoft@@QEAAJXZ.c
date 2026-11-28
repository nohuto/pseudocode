/*
 * XREFs of ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801176B8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x18010F46C (-CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010F7F4 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010FD30 (-DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int TopLevelAutoLoggerRegistryKey; // eax
  int v7; // eax
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r11
  int v11; // r8d
  int ForwarderAutoLoggerRegistryKey; // eax
  int v13; // eax
  _Mtx_t v14; // [rsp+38h] [rbp-20h] BYREF
  char v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 128));
  v2 = Microsoft::Diagnostics::ScenarioManager::DeleteAutoLoggerRegistryKey();
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v2);
    if ( v15 )
    {
      v4 = _Mtx_unlock(v14);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
    return v3;
  }
  TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
  v3 = TopLevelAutoLoggerRegistryKey;
  if ( TopLevelAutoLoggerRegistryKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
    if ( v15 )
    {
      v7 = _Mtx_unlock(v14);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    return v3;
  }
  v8 = (__int64 *)*((_QWORD *)this + 26);
  v9 = *v8;
  v17 = *v8;
  while ( (__int64 *)v9 != v8 )
  {
    v10 = *(_QWORD *)(v9 + 64);
    if ( !*(_BYTE *)(v10 + 8) )
    {
      v11 = (*(_QWORD *)(v10 + 64) != 0LL ? 913 : 897) | 0x20;
      if ( !*(_BYTE *)(v10 + 82) )
        v11 = *(_QWORD *)(v10 + 64) != 0LL ? 913 : 897;
      ForwarderAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
                                         (const struct _GUID *)(v10 + 48),
                                         *(unsigned __int8 *)(v10 + 80),
                                         v11,
                                         *(_QWORD *)(v10 + 64),
                                         *(_QWORD *)(v10 + 72));
      if ( ForwarderAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3257LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)ForwarderAutoLoggerRegistryKey);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v17);
    v9 = v17;
  }
  if ( v15 )
  {
    v13 = _Mtx_unlock(v14);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
  return 0LL;
}
