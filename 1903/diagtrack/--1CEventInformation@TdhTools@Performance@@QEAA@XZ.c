/*
 * XREFs of ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1801B4460
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$3 @ 0x1801B6F2C (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$1 @ 0x1801BF597 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Performance::TdhTools::CEventInformation::~CEventInformation(
        Performance::TdhTools::CEventInformation *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 7);
  if ( v1 )
    operator delete(v1);
}
