/*
 * XREFs of ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1801288CC
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$3 @ 0x1802AB440 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$1 @ 0x1802C3E78 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Performance::TdhTools::CEventInformation::~CEventInformation(
        Performance::TdhTools::CEventInformation *this,
        const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
    operator delete(v2, a2);
}
