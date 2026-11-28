/*
 * XREFs of ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803AFC7C
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x1803AB5FC (--1SharingUI@@EEAA@XZ.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AC9A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803AF394 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011C768 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall SharingUI::_StopTimers(SharingUI *this)
{
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 528));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 552));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 576));
}
