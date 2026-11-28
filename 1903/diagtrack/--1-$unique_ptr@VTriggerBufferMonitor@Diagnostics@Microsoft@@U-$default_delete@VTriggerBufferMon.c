/*
 * XREFs of ??1?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180072588
 * Callers:
 *     _Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor$3 @ 0x1801C8F48 (_Microsoft--Diagnostics--TriggerBuffer--TriggerBuffer_--_1_--dtor$3.c)
 * Callees:
 *     ??_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180074234 (--_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>::~unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>(
        Microsoft::Diagnostics::TriggerBufferMonitor **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TriggerBufferMonitor *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::TriggerBufferMonitor::`scalar deleting destructor'(v2, a2);
  return result;
}
