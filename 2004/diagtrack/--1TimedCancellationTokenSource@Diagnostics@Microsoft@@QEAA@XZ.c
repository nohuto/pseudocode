/*
 * XREFs of ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017D384
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$6 @ 0x1802B8922 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$6.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18006E580 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E6E8 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18014D1CC (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(
        struct Concurrency::details::_CancellationTokenRegistration **this)
{
  Concurrency::details::_CancellationTokenState *v2; // rcx

  v2 = *this;
  if ( v2 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(v2, this[2]);
  Concurrency::cancellation_token::_Clear(this + 2);
  Concurrency::cancellation_token_source::~cancellation_token_source(this + 1);
  Concurrency::cancellation_token::_Clear(this);
}
