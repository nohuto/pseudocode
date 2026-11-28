/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x180113BE4
 * Callers:
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x1802B570C (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$3 @ 0x1802B577C (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1802B577C.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$0 @ 0x1802B708F (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$4 @ 0x1802B70D7 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$0 @ 0x1802B9499 (_Microsoft--Diagnostics--AsimovUploadWorkItem--UploadBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$0 @ 0x1802B96A1 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$1 @ 0x1802B96B3 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802B96B3.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$3 @ 0x1802B96DB (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802B96DB.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$4 @ 0x1802B96F1 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802B96F1.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$0 @ 0x1802B9742 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$17 @ 0x1802B983E (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$13 @ 0x1802C76D4 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$14 @ 0x1802C76ED (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$1 @ 0x1802C77DC (_Microsoft--Diagnostics--HttpRequest--CreateAndSendAsync_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$0 @ 0x1802C7893 (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$3 @ 0x1802C78A5 (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$3.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x180113BFC (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::cancellation_token *this)
{
  Concurrency::cancellation_token::_Clear(this);
}
