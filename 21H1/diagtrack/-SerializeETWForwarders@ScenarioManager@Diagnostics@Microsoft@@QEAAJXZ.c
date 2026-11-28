/*
 * XREFs of ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801EB0DC
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801096F0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18010C048 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAsimovReport.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E7C30 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1801E8BD0 (-CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E8F00 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  int TopLevelAutoLoggerRegistryKey; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // r11
  int v8; // r8d
  int ForwarderAutoLoggerRegistryKey; // eax
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v13; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
  TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState();
  v3 = TopLevelAutoLoggerRegistryKey;
  if ( TopLevelAutoLoggerRegistryKey < 0 )
  {
    v4 = 3317LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
    goto LABEL_15;
  }
  TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
  v3 = TopLevelAutoLoggerRegistryKey;
  if ( TopLevelAutoLoggerRegistryKey < 0 )
  {
    v4 = 3320LL;
    goto LABEL_5;
  }
  v5 = (_QWORD *)*((_QWORD *)this + 27);
  v6 = (_QWORD *)*v5;
  v13 = (_QWORD *)*v5;
  while ( v6 != v5 )
  {
    v7 = v6[8];
    if ( !*(_BYTE *)(v7 + 8) )
    {
      v8 = (*(_QWORD *)(v7 + 64) != 0LL ? 913 : 897) | 0x20;
      if ( !*(_BYTE *)(v7 + 82) )
        v8 = *(_QWORD *)(v7 + 64) != 0LL ? 913 : 897;
      ForwarderAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
                                         (const struct _GUID *)(v7 + 48),
                                         *(unsigned __int8 *)(v7 + 80),
                                         v8,
                                         *(_QWORD *)(v7 + 64),
                                         *(_QWORD *)(v7 + 72));
      if ( ForwarderAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD0A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)ForwarderAutoLoggerRegistryKey);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>>,std::_Iterator_base0>::operator++(&v13);
    v6 = v13;
  }
  v3 = 0;
LABEL_15:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  return v3;
}
