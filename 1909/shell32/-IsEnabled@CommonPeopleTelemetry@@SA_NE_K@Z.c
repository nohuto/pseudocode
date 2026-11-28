/*
 * XREFs of ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x1802F96C4
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1802F8EA0 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802F9790 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802F9E60 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x1802FA954 (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

char __fastcall CommonPeopleTelemetry::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CommonPeopleTelemetry>::get(
                                      a1,
                                      lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1);
}
