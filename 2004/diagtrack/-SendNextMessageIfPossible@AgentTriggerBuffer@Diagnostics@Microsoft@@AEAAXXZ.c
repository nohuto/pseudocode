/*
 * XREFs of ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D61B0
 * Callers:
 *     ?OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B0A00 (-OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Microso.c)
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B0DAC (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B1BD8 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D6008 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801B1170 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(
        Microsoft::Diagnostics::AgentTriggerBuffer *this)
{
  __int64 v2; // rbx
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 11)
    && !*((_BYTE *)this + 104)
    && *((_BYTE *)this + 105)
    && (int)Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
              *(&xmmword_180382A50 + 1),
              *(_QWORD *)(**((_QWORD **)this + 10) + 32LL),
              *(struct Microsoft::Diagnostics::ITriggerInst **)(**((_QWORD **)this + 10) + 40LL)) >= 0 )
  {
    *((_BYTE *)this + 104) = 1;
    v2 = (__int64)*(&xmmword_1803829F0 + 1);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v3,
      (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)*(&xmmword_1803829F0 + 1) + 56));
    ++*(_DWORD *)(v2 + 328);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  }
}
