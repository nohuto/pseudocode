/*
 * XREFs of ??1timed_mutex@std@@QEAA@XZ @ 0x18015A8D8
 * Callers:
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180174B1C (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182A90 (--1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A8360 (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E0300 (--_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$6 @ 0x1802B7FB2 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$2 @ 0x1802BB790 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$7 @ 0x1802BB7F1 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$1 @ 0x1802BCC29 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$2 @ 0x1802BCC3F (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$3 @ 0x1802BCC58 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$1 @ 0x1802BED97 (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$1.c)
 *     _dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__ @ 0x1802CB4E0 (_dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::timed_mutex::~timed_mutex(std::timed_mutex *this)
{
  _Cnd_destroy_in_situ((std::timed_mutex *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
