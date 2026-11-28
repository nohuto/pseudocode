/*
 * XREFs of wil::ResultFromException__lambda_ab50254f826275f67c8af3a46472c5ee___ @ 0x1800B4AE4
 * Callers:
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800B5FDC (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 * Callees:
 *     _lambda_ab50254f826275f67c8af3a46472c5ee_::operator() @ 0x1800B9EE4 (_lambda_ab50254f826275f67c8af3a46472c5ee_--operator().c)
 */

__int64 wil::ResultFromException__lambda_ab50254f826275f67c8af3a46472c5ee___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    lambda_ab50254f826275f67c8af3a46472c5ee_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
