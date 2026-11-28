/*
 * XREFs of ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EB6E4
 * Callers:
 *     ?OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3680 (-OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Microso.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800EB474 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EB554 (-BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EB680 (-ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800C401C (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180205858 (-IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(
        Microsoft::Diagnostics::AgentTriggerBuffer *this)
{
  if ( *((_QWORD *)this + 11)
    && !*((_BYTE *)this + 104)
    && *((_BYTE *)this + 105)
    && (int)Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
              xmmword_180386430,
              *(_QWORD *)(**((_QWORD **)this + 10) + 32LL),
              *(struct Microsoft::Diagnostics::ITriggerInst **)(**((_QWORD **)this + 10) + 40LL)) >= 0 )
  {
    *((_BYTE *)this + 104) = 1;
    Microsoft::Diagnostics::HeartBeat::IncreaseEventsForwardedToHostCounter(xmmword_1803863D0);
  }
}
