/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180040CDC
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BAC (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs_::_1_::dtor$0 @ 0x180032E38 (_Microsoft--Diagnostics--UtcWatchdog--CheckForActionHangs_--_1_--dtor$0.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1800330D0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation_::_1_::dtor$0 @ 0x1800337A1 (_Microsoft--Diagnostics--UtcWatchdog--CheckForHangingOperation_--_1_--dtor$0.c)
 *     _SvcCtrlHandler_::_1_::dtor$0 @ 0x180044DA2 (_SvcCtrlHandler_--_1_--dtor$0.c)
 *     _SvcCtrlHandler_::_1_::dtor$1 @ 0x180044DAE (_SvcCtrlHandler_--_1_--dtor$1.c)
 *     _SvcCtrlHandler_::_1_::dtor$2 @ 0x180044DBA (_SvcCtrlHandler_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks_::_1_::dtor$0 @ 0x18006D2CF (_Microsoft--Diagnostics--AsimovUploadQueue--GetSuccessfulUploadTimesInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks_::_1_::dtor$0 @ 0x18006D57A (_Microsoft--Diagnostics--AsimovUploadQueue--ReportSuccessfulUploadTimeInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyActionBegin_::_1_::dtor$0 @ 0x1800C8CA7 (_Microsoft--Diagnostics--UtcWatchdog--NotifyActionBegin_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyActionEnd_::_1_::dtor$0 @ 0x1800C8D47 (_Microsoft--Diagnostics--UtcWatchdog--NotifyActionEnd_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionBegin_::_1_::dtor$0 @ 0x1800C8EA0 (_Microsoft--Diagnostics--UtcWatchdog--NotifyHangingActionBegin_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionEnd_::_1_::dtor$0 @ 0x1800C8F81 (_Microsoft--Diagnostics--UtcWatchdog--NotifyHangingActionEnd_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_1_::dtor$1 @ 0x1800C932F (_Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks_::_1_::dtor$0 @ 0x1800FDBD3 (_Microsoft--Diagnostics--WerUploadTimesMetadata--GetWerUploadTimesInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate_::_1_::dtor$0 @ 0x1800FE189 (_Microsoft--Diagnostics--WerUploadTimesMetadata--InlineUpdate_--_1_--dtor$0.c)
 * Callees:
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180045BF4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    std::timed_mutex::unlock(*(_Mtx_t *)a1);
}
