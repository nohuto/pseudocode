/*
 * XREFs of wil::ResultFromException__lambda_f37e84aaca79300e64866fb958e618ed___ @ 0x1800EB2F0
 * Callers:
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800EC168 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 * Callees:
 *     _lambda_f37e84aaca79300e64866fb958e618ed_::operator() @ 0x1800EBD24 (_lambda_f37e84aaca79300e64866fb958e618ed_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_f37e84aaca79300e64866fb958e618ed___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_f37e84aaca79300e64866fb958e618ed_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
