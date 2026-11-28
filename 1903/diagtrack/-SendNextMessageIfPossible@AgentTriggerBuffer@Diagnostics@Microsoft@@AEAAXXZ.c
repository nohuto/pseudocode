/*
 * XREFs of ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E50C8
 * Callers:
 *     ?OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BC220 (-OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Microso.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E4E58 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4F38 (-BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E5064 (-ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800BCBBC (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200998 (-IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(
        Microsoft::Diagnostics::AgentTriggerBuffer *this)
{
  if ( *((_QWORD *)this + 11)
    && !*((_BYTE *)this + 104)
    && *((_BYTE *)this + 105)
    && (int)Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
              xmmword_180381320,
              *(_QWORD *)(**((_QWORD **)this + 10) + 32LL),
              *(struct Microsoft::Diagnostics::ITriggerInst **)(**((_QWORD **)this + 10) + 40LL)) >= 0 )
  {
    *((_BYTE *)this + 104) = 1;
    Microsoft::Diagnostics::HeartBeat::IncreaseEventsForwardedToHostCounter(xmmword_1803812C0);
  }
}
