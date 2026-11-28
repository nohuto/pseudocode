/*
 * XREFs of ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18014D1CC
 * Callers:
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180174B1C (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017D384 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18017DBB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$3 @ 0x1802B7F70 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$2 @ 0x1802B884B (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802B884B.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006E7DC (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token_source::~cancellation_token_source(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *this;
  if ( v1 )
    Concurrency::details::_RefCounter::_Release(v1);
}
