/*
 * XREFs of ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z @ 0x1800C7614
 * Callers:
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800B5470 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::CPerfTrackProvider(
        CPerfTrackProvider *this,
        struct IBrowserTrackEventsCallback *a2)
{
  *(_QWORD *)this = &CTrackEvents::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_DWORD *)this + 22) = 1;
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  *((_QWORD *)this + 12) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IBrowserTrackEventsCallback *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
