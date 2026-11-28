/*
 * XREFs of ??0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180144A38
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180138D58 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z @ 0x18013DCD4 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z.c)
 */

Microsoft::Diagnostics::AlternativeSlot *__fastcall Microsoft::Diagnostics::AlternativeSlot::AlternativeSlot(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  Microsoft::Diagnostics::AlternativeSlot *result; // rax

  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, 0, 0, 1);
  *((_BYTE *)this + 560) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::AlternativeSlot::`vftable';
  result = this;
  *((_QWORD *)this + 71) = 0LL;
  *((GUID *)this + 36) = GUID_NULL;
  return result;
}
