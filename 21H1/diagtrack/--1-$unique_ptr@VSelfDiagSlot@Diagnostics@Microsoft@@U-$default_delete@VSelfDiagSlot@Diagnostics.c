/*
 * XREFs of ??1?$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagSlot@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180213564
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180213298 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802136C0 (--_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::SelfDiagSlot>::~unique_ptr<Microsoft::Diagnostics::SelfDiagSlot>(
        Microsoft::Diagnostics::TraceSlot **a1)
{
  Microsoft::Diagnostics::TraceSlot *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return Microsoft::Diagnostics::TraceSlot::`scalar deleting destructor'(v1, 1u);
  return result;
}
