/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$1 @ 0x1802AB850
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180127370 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 416) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 416) &= ~2u;
    JsonBuilder::~JsonBuilder((void **)(a2 + 128));
  }
}
