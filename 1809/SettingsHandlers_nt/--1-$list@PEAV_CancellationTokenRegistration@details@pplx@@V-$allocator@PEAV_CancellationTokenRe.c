/*
 * XREFs of ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x180162A8C
 * Callers:
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x180168A74 (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$list@JV?$allocator@J@std@@@std@@QEAAXXZ @ 0x180028F38 (-clear@-$list@JV-$allocator@J@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(
        void **a1)
{
  std::list<long>::clear((__int64)a1);
  operator delete(*a1);
}
