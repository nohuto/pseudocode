/*
 * XREFs of ??0CDefViewSink@@QAE@PAUHWND__@@PAVCDefView@@@Z @ 0x69949186
 * Callers:
 *     ?_EnsureCollectionSink@CDefView@@AAEJXZ @ 0x69949121 (-_EnsureCollectionSink@CDefView@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

CDefViewSink *__thiscall CDefViewSink::CDefViewSink(CDefViewSink *this, HWND a2, struct CDefView *a3)
{
  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)this = &CDefViewSink::`vftable'{for `ICollectionEventSink'};
  *((_DWORD *)this + 1) = &CDefViewSink::`vftable'{for `IEventNotificationCallback'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 5) = GetCurrentThreadId();
  return this;
}
