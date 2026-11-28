/*
 * XREFs of wil::ResultFromException__lambda_940b8dbbdb763b74e7fde9521a6b9574___ @ 0x1800CA954
 * Callers:
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@EV?$allocator@E@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800CB8DC (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$.c)
 * Callees:
 *     _lambda_940b8dbbdb763b74e7fde9521a6b9574_::operator() @ 0x1800CB4FC (_lambda_940b8dbbdb763b74e7fde9521a6b9574_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_940b8dbbdb763b74e7fde9521a6b9574___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_940b8dbbdb763b74e7fde9521a6b9574_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
