/*
 * XREFs of ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E0400
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$3 @ 0x1801E037A (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E224 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerBuffer>::~unique_ptr<Microsoft::Diagnostics::TriggerBuffer>(
        Microsoft::Diagnostics::TriggerBuffer **a1,
        void *a2)
{
  Microsoft::Diagnostics::TriggerBuffer *v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(*a1, a2);
    operator delete(v2);
  }
}
