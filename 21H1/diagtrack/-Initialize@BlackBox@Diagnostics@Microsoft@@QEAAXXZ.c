/*
 * XREFs of ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B6EDC
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18018D5D0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?clear@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x1800142A4 (-clear@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B67E0 (--$_Resize@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UTraceEventData@BlackBox@Diag.c)
 *     ?resize@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1801B70FC (-resize@-$vector@ULogEntry@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagno.c)
 *     ?resize@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1801B7194 (-resize@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diag.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::Initialize(Microsoft::Diagnostics::BlackBox *this)
{
  HRESULT v2; // eax
  HRESULT v3; // eax
  __int64 *v4; // rcx
  __int64 v5; // rcx
  HRESULT v6; // eax
  HRESULT v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WerRegisterMemoryBlock(this, 0x140u);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v2);
  std::vector<unsigned __int64>::clear((__int64 *)this + 8);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::resize();
  *((_DWORD *)this + 22) = 0;
  v3 = WerRegisterMemoryBlock(
         (PVOID)(*((_QWORD *)this + 8) & -(__int64)((*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / -40LL != 0)),
         40 * ((*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v3);
  std::vector<unsigned __int64>::clear((__int64 *)this + 4);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Resize<std::_Value_init_tag>(v4);
  *((_DWORD *)this + 14) = 0;
  v5 = (*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) / 40LL;
  v6 = WerRegisterMemoryBlock((PVOID)(*((_QWORD *)this + 4) & -(__int64)(v5 != 0)), 40 * v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v6);
  std::vector<unsigned __int64>::clear((__int64 *)this);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::resize();
  *((_DWORD *)this + 6) = 0;
  v7 = WerRegisterMemoryBlock(
         (PVOID)(*(_QWORD *)this & -(__int64)((*((_QWORD *)this + 1) - *(_QWORD *)this) / -48LL != 0)),
         48 * ((*((_QWORD *)this + 1) - *(_QWORD *)this) / 48LL));
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v7);
}
