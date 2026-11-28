/*
 * XREFs of wil::ResultFromException__lambda_5f304e731b7d09fc841c1715a9d423ea___ @ 0x180020280
 * Callers:
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020710 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 * Callees:
 *     _lambda_5f304e731b7d09fc841c1715a9d423ea_::operator() @ 0x180020340 (_lambda_5f304e731b7d09fc841c1715a9d423ea_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_5f304e731b7d09fc841c1715a9d423ea___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_5f304e731b7d09fc841c1715a9d423ea_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
