/*
 * XREFs of ?CalculateLatencyByte@IAsimovEvent@Diagnostics@Microsoft@@CAEVTriggerLatency@23@@Z @ 0x180053E68
 * Callers:
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180053B4C (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::CalculateLatencyByte(char a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
    return 1;
  if ( a1 == 1 )
    return 3;
  if ( a1 != 2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      882LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  return 2;
}
