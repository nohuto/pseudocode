/*
 * XREFs of ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801B692C
 * Callers:
 *     ?ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801B88C4 (-ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTr.c)
 *     ?Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x1801B9030 (-Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@UEscalationDataRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180278740 (-_Destroy@-$_Ref_count_obj@UEscalationDataRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801519F8 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::FileWrapStream *__fastcall Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(
        Microsoft::Diagnostics::FileWrapStream *this)
{
  Microsoft::Diagnostics::FileWrapStream::~FileWrapStream(this);
  operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
