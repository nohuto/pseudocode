/*
 * XREFs of ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175144
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$6 @ 0x1802B979C (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$6.c)
 * Callees:
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180113728 (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180113A94 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x180113BFC (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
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
