/*
 * XREFs of ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18037CCB0
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x180378BB8 (--1SharingUI@@EEAA@XZ.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180379DF0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18037C698 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180017240 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall SharingUI::_StopTimers(SharingUI *this)
{
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 520));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 544));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 568));
}
