/*
 * XREFs of ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180058674
 * Callers:
 *     ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK@Z @ 0x18005A590 (-DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@AEA.c)
 *     _lambda_5697e1c28020c41918aa13900c2ff730_::operator() @ 0x18005F840 (_lambda_5697e1c28020c41918aa13900c2ff730_--operator().c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F5888 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall gslp::bytes_to_value<unsigned long>(_QWORD *a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *a1 != 4LL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      58LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\GslUtils.h",
      a4);
    __debugbreak();
  }
  return a1[1];
}
