/*
 * XREFs of ??1CTrackEvents@@UAE@XZ @ 0x699008CD
 * Callers:
 *     ??_ECPerfTrackProvider@@EAEPAXI@Z @ 0x699005C0 (--_ECPerfTrackProvider@@EAEPAXI@Z.c)
 *     ??0CPerfTrackProvider@@QAE@PAUIBrowserTrackEventsCallback@@@Z @ 0x69903289 (--0CPerfTrackProvider@@QAE@PAUIBrowserTrackEventsCallback@@@Z.c)
 *     ??_ECTrackEvents@@UAEPAXI@Z @ 0x69AAEE70 (--_ECTrackEvents@@UAEPAXI@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTrackEvents::~CTrackEvents(CTrackEvents *this)
{
  *(_DWORD *)this = &CTrackEvents::`vftable';
  if ( *((_DWORD *)this + 1) )
  {
    DSA_Destroy(*((HDSA *)this + 1));
    *((_DWORD *)this + 1) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
}
