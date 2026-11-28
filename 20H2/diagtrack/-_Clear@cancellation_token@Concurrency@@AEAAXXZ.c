/*
 * XREFs of ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x180113BFC
 * Callers:
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x180112BE0 (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180113884 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x180113BE4 (--1cancellation_token@Concurrency@@QEAA@XZ.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18013DF68 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140BF4 (--1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180173650 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x1801750A4 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175144 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180175978 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x1802498CC (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18024A06C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180113CF0 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token::_Clear(Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  v2 = *this;
  if ( v2 )
    Concurrency::details::_RefCounter::_Release(v2);
  *this = 0LL;
}
