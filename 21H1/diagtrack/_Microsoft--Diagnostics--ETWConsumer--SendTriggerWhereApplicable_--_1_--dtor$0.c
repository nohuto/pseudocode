/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$0 @ 0x1802AAFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18012AB20 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 416) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 416) &= ~1u;
    JsonBuilder::~JsonBuilder((void **)(a2 + 256));
  }
}
