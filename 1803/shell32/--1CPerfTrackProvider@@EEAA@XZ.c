/*
 * XREFs of ??1CPerfTrackProvider@@EEAA@XZ @ 0x1800C7540
 * Callers:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1800C7510 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CPerfTrackProvider::~CPerfTrackProvider(CPerfTrackProvider *this)
{
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  CTrackEvents::~CTrackEvents(this);
}
