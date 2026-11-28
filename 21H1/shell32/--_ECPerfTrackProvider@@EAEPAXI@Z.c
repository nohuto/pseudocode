/*
 * XREFs of ??_ECPerfTrackProvider@@EAEPAXI@Z @ 0x699005C0
 * Callers:
 *     ?Release@CPerfTrackProvider@@UAGKXZ @ 0x698FFDB0 (-Release@CPerfTrackProvider@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CTrackEvents@@UAE@XZ @ 0x699008CD (--1CTrackEvents@@UAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

CPerfTrackProvider *__thiscall CPerfTrackProvider::`vector deleting destructor'(CPerfTrackProvider *this, char a2)
{
  HANDLE ProcessHeap; // eax

  *(_DWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_DWORD *)this + 12) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 15);
  CTrackEvents::~CTrackEvents(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __empty_global_delete();
    }
    else
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
  return this;
}
