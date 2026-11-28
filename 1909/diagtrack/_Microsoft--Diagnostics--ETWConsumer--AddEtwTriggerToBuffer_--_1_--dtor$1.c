/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer_::_1_::dtor$1 @ 0x1801B4F04
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18005F770 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~2u;
    JsonBuilder::~JsonBuilder((void **)(a2 + 144));
  }
}
