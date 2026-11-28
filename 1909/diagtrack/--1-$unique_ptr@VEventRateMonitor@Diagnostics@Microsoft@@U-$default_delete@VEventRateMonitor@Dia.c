/*
 * XREFs of ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801B3F6C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$17 @ 0x1801B3AE3 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$20 @ 0x1801BE47F (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$20.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B445C (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::EventRateMonitor>(
        Microsoft::Diagnostics::EventRateMonitor **a1)
{
  Microsoft::Diagnostics::EventRateMonitor *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(*a1);
    operator delete(v1);
  }
}
