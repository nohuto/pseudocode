/*
 * XREFs of ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006ADE0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$14 @ 0x18006C61D (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$14.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18005CA68 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *this;
  if ( v1 )
    Concurrency::details::_RefCounter::_Release(v1);
}
