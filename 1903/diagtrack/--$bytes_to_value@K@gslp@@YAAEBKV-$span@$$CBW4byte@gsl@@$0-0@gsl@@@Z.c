/*
 * XREFs of ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004E62C
 * Callers:
 *     _lambda_0f69ea27850c12023ceac384789d9eef_::operator() @ 0x180050620 (_lambda_0f69ea27850c12023ceac384789d9eef_--operator().c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800EF578 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK@Z @ 0x180232B90 (-DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@AEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gslp::bytes_to_value<unsigned long>(_QWORD *a1)
{
  if ( *a1 != 4LL )
  {
    _o_terminate(a1);
    JUMPOUT(0x18004E645LL);
  }
  return a1[1];
}
