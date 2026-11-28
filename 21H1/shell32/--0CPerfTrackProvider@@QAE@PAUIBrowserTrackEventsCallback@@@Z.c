/*
 * XREFs of ??0CPerfTrackProvider@@QAE@PAUIBrowserTrackEventsCallback@@@Z @ 0x69903289
 * Callers:
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AAEJXZ @ 0x699031EC (-_EnsureTrackEvents@CExplorerBrowser@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CPerfTrackProvider *__thiscall CPerfTrackProvider::CPerfTrackProvider(
        CPerfTrackProvider *this,
        struct IBrowserTrackEventsCallback *a2)
{
  *(_DWORD *)this = &CTrackEvents::`vftable';
  *((_DWORD *)this + 1) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
  *(_DWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_DWORD *)this + 12) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  *((_DWORD *)this + 13) = 1;
  *((_DWORD *)this + 15) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IBrowserTrackEventsCallback *))(*(_DWORD *)a2 + 4))(
      *(_DWORD *)(*(_DWORD *)a2 + 4),
      a2);
  return this;
}
