/*
 * XREFs of ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x180153BFC
 * Callers:
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x1801591C4 (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$list@JV?$allocator@J@std@@@std@@QEAAXXZ @ 0x1800267E0 (-clear@-$list@JV-$allocator@J@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(
        void **a1)
{
  std::list<long>::clear((__int64)a1);
  operator delete(*a1);
}
