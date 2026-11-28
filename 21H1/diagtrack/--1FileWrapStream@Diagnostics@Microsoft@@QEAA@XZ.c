/*
 * XREFs of ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801605BC
 * Callers:
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801B8B3C (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FC990 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost_::_1_::dtor$4 @ 0x1802B0478 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationDataToHost_--_1_--dtor$4.c)
 * Callees:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18002AA70 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FileWrapStream::~FileWrapStream(Microsoft::Diagnostics::FileWrapStream *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::FileWrapStream::`vftable';
  if ( *((_WORD *)this + 12) == 2 )
    Microsoft::Diagnostics::FileWrapStream::Write(this, 0LL, 0, 0LL);
  std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>((char *)this + 32);
}
