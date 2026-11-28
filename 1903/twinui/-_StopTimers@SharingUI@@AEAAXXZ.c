/*
 * XREFs of ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803B0C9C
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x1803AC61C (--1SharingUI@@EEAA@XZ.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803B03B4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011B97C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall SharingUI::_StopTimers(SharingUI *this)
{
  DirectUI::SimpleTimer::Stop(&this->_timerShowProgress);
  DirectUI::SimpleTimer::Stop(&this->_timerShowProgressMinimum);
  DirectUI::SimpleTimer::Stop(&this->_timerShowProgressMaximum);
}
