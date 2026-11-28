/*
 * XREFs of ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7FAC
 * Callers:
 *     ?OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE770 (-OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Microso.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C7D50 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7E2C (-BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7F4C (-ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AEAB4 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B468 (-IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(
        Microsoft::Diagnostics::AgentTriggerBuffer *this)
{
  if ( *((_QWORD *)this + 11)
    && !*((_BYTE *)this + 104)
    && *((_BYTE *)this + 105)
    && (int)Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
              (Microsoft::Diagnostics::AgentTransport **)xmmword_1802D68D8,
              *(_QWORD *)(**((_QWORD **)this + 10) + 32LL),
              (__int64 *)(**((_QWORD **)this + 10) + 40LL)) >= 0 )
  {
    *((_BYTE *)this + 104) = 1;
    Microsoft::Diagnostics::HeartBeat::IncreaseEventsForwardedToHostCounter(xmmword_1802D6868);
  }
}
