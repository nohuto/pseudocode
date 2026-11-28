/*
 * XREFs of wil::ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5___ @ 0x180027534
 * Callers:
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@_NVHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@0K00PEAXPEAUISequentialStream@@AEBVcancellation_token@Concurrency@@PEAUHttpTimeouts@23@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800279BC (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 * Callees:
 *     _lambda_dd22b49f522cecaf046b5816fab2aca5_::operator() @ 0x180027580 (_lambda_dd22b49f522cecaf046b5816fab2aca5_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_dd22b49f522cecaf046b5816fab2aca5_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
