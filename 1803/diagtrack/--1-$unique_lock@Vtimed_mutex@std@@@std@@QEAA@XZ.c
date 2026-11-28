/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180034A08
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024AC8 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs_::_1_::dtor$0 @ 0x180024D59 (_Microsoft--Diagnostics--UtcWatchdog--CheckForActionHangs_--_1_--dtor$0.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180024FD0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation_::_1_::dtor$0 @ 0x180025678 (_Microsoft--Diagnostics--UtcWatchdog--CheckForHangingOperation_--_1_--dtor$0.c)
 *     _SvcCtrlHandler_::_1_::dtor$1 @ 0x180037857 (_SvcCtrlHandler_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyActionBegin_::_1_::dtor$0 @ 0x1800A98CF (_Microsoft--Diagnostics--UtcWatchdog--NotifyActionBegin_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyActionEnd_::_1_::dtor$0 @ 0x1800A9967 (_Microsoft--Diagnostics--UtcWatchdog--NotifyActionEnd_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionBegin_::_1_::dtor$1 @ 0x1800A9A8E (_Microsoft--Diagnostics--UtcWatchdog--NotifyHangingActionBegin_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionEnd_::_1_::dtor$0 @ 0x1800A9B69 (_Microsoft--Diagnostics--UtcWatchdog--NotifyHangingActionEnd_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_1_::dtor$1 @ 0x1800A9F44 (_Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_1_--dtor$1.c)
 * Callees:
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x1800381B4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    std::timed_mutex::unlock(*(_Mtx_t *)a1);
}
