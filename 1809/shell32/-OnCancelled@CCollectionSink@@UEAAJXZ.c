/*
 * XREFs of ?OnCancelled@CCollectionSink@@UEAAJXZ @ 0x1804173D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x180416CC8 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnCancelled(CCollectionSink *this)
{
  DWORD CurrentThreadId; // eax
  struct ICollectionEventSink *v3; // rdx
  HWND v4; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]

  CurrentThreadId = GetCurrentThreadId();
  v3 = (struct ICollectionEventSink *)*((_QWORD *)this + 4);
  if ( CurrentThreadId == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 88LL))(*((_QWORD *)this + 4));
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent((CCollectionDispatchEvent *)&lParam, v3);
    v4 = (HWND)*((_QWORD *)this + 2);
    lParam = (LPARAM)&CCollectionCancelEvent::`vftable';
    SendMessageW(v4, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
