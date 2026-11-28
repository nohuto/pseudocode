/*
 * XREFs of ??1event_impl@details@pplx@@QEAA@XZ @ 0x1801423E8
 * Callers:
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$1 @ 0x180141FE1 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::event_impl::~event_impl(HANDLE *this)
{
  CloseHandle(*this);
}
