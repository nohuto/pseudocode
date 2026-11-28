/*
 * XREFs of ??$static_pointer_cast@VETWConsumer@Diagnostics@Microsoft@@VIConsumer@23@@std@@YA?AV?$shared_ptr@VETWConsumer@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@0@@Z @ 0x1800D5510
 * Callers:
 *     _lambda_97833699daff75f0dd48f911253ae5b7_::operator() @ 0x18001E910 (_lambda_97833699daff75f0dd48f911253ae5b7_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::static_pointer_cast<Microsoft::Diagnostics::ETWConsumer,Microsoft::Diagnostics::IConsumer>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = a2[1];
  v3 = *a2;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    v2 = a2[1];
  }
  a1[1] = v2;
  result = a1;
  *a1 = v3;
  return result;
}
