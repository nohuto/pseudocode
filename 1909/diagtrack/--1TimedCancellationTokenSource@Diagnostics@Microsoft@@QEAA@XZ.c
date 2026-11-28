/*
 * XREFs of ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073308
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800744AC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$6 @ 0x1800752B8 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$6.c)
 * Callees:
 *     ??$?9VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@YA_NAEBV?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@0@$$T@Z @ 0x180014D20 (--$-9VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHostApiWrappe.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800566D4 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180056E14 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18006E6EC (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(
        Microsoft::Diagnostics::TimedCancellationTokenSource *this)
{
  bool v2; // al
  Concurrency::details::_CancellationTokenState **v3; // rcx
  struct Concurrency::details::_CancellationTokenRegistration **v4; // rdi
  Concurrency::details::_RefCounter *v5; // rcx

  v2 = std::operator!=<Microsoft::Diagnostics::UtcDecoderHostApiWrapper,std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>>(this);
  v4 = v3 + 2;
  if ( v2 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(*v3, *v4);
  Concurrency::cancellation_token::_Clear(v4);
  v5 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 1);
  if ( v5 )
    Concurrency::details::_RefCounter::_Release(v5);
  Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)this);
}
