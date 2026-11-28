/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x180049AEC
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$0 @ 0x180060232 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$4 @ 0x180060262 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$0 @ 0x18006445A (_Microsoft--Diagnostics--AsimovUploadWorkItem--UploadBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$0 @ 0x180069281 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$1 @ 0x18006928D (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_18006928D.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18006A440 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$0 @ 0x18006AE1F (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$10 @ 0x18006AE9B (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::PerformDownload_::_1_::dtor$0 @ 0x1800E41C1 (_Microsoft--Diagnostics--SettingsDownloader--PerformDownload_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::PerformDownload_::_1_::dtor$12 @ 0x1800E4239 (_Microsoft--Diagnostics--SettingsDownloader--PerformDownload_--_1_--dtor$12.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$2 @ 0x1800ED0EA (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1800ED0EA.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$11 @ 0x1800EDE83 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$12 @ 0x1800EDE96 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$0 @ 0x1800EEB9C (_Microsoft--Diagnostics--HttpRequest--CreateAndSendAsync_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$0 @ 0x1800EF47D (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$3 @ 0x1800EF495 (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$11 @ 0x1800EF4AD (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$11.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18004C6A0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::cancellation_token *this)
{
  Concurrency::cancellation_token::_Clear(this);
}
