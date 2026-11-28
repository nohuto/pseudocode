/*
 * XREFs of ??1timed_mutex@std@@QEAA@XZ @ 0x180005F70
 * Callers:
 *     _dynamic_atexit_destructor_for__g_shutdownMutex__ @ 0x18002B1F0 (_dynamic_atexit_destructor_for__g_shutdownMutex__.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$4 @ 0x1800A8274 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$11 @ 0x1800A82E1 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$13 @ 0x1800A8307 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$0 @ 0x1800B6F12 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$1 @ 0x1800B6F1E (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$2 @ 0x1800B6F31 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::timed_mutex::~timed_mutex(std::timed_mutex *this)
{
  _Cnd_destroy_in_situ((std::timed_mutex *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
