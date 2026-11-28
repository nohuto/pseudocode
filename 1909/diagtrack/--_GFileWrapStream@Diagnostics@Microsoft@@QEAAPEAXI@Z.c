/*
 * XREFs of ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CB5AC
 * Callers:
 *     ?ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800CD928 (-ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTr.c)
 *     ?Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x1800CE1D0 (-Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@UEscalationDataRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180257BB0 (-_Destroy@-$_Ref_count_obj@UEscalationDataRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CA878 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

InflateStream **__fastcall Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(
        InflateStream **this,
        unsigned int a2)
{
  Microsoft::Diagnostics::FileWrapStream::~FileWrapStream(this, a2);
  operator delete(this);
  return this;
}
