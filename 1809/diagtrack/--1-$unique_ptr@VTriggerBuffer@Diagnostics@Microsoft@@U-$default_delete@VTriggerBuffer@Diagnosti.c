/*
 * XREFs of ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801D63B0
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$3 @ 0x1801D62E4 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008956C (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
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
    operator delete(v2, (const struct std::nothrow_t *)0xA0);
  }
}
