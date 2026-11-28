/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180039F28
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801ED7EC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x18025C820 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 * Callees:
 *     ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x180006234 (--0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 */

void __fastcall `vector constructor iterator'(
        Performance::TdhTools::CEventInformation::CPropertyInformation *this,
        __int64 a2,
        __int64 a3,
        void *(*a4)(void *))
{
  __int64 v4; // rbx

  if ( a3 )
  {
    v4 = a3;
    do
    {
      Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(this);
      this = (Performance::TdhTools::CEventInformation::CPropertyInformation *)((char *)this + 64);
      --v4;
    }
    while ( v4 );
  }
}
