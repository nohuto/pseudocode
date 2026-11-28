/*
 * XREFs of ?NotifyWinEvent@CDefViewSink@@UEAAJKHJ@Z @ 0x1801C7220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewSink::NotifyWinEvent(CDefViewSink *this, DWORD a2, LONG a3, LONG a4)
{
  __int64 v5; // rdx

  v5 = *((_QWORD *)this + 3);
  if ( v5 )
    NotifyWinEvent(a2, *(HWND *)(v5 + 640), a3, a4);
  return 0LL;
}
