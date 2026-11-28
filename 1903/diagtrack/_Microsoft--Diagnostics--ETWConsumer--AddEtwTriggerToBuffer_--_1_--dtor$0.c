/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer_::_1_::dtor$0 @ 0x1801B538E
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180055930 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~1u;
    JsonBuilder::~JsonBuilder((void **)(a2 + 72));
  }
}
