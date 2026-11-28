/*
 * XREFs of ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x18014EA18
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18017D2E4 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180248B90 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E6E8 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

Concurrency::details::_RefCounter **__fastcall Concurrency::cancellation_token_registration::operator=(
        Concurrency::details::_RefCounter **a1,
        Concurrency::details::_RefCounter **a2)
{
  if ( a1 != a2 )
  {
    Concurrency::cancellation_token::_Clear(a1);
    *a1 = *a2;
    *a2 = 0LL;
  }
  return a1;
}
