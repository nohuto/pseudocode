/*
 * XREFs of ?OnGetCountDone@CCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180052F50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x1804149B8 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnGetCountDone(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  HWND v8; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  unsigned int v11; // [rsp+40h] [rbp-28h]
  unsigned int v12; // [rsp+44h] [rbp-24h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 32LL))(
      *(_QWORD *)(a1 + 32),
      a2,
      0LL,
      a4);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    v8 = *(HWND *)(a1 + 16);
    lParam = (LPARAM)&CGetCountDoneEvent::`vftable';
    v11 = a2;
    v12 = a4;
    SendMessageW(v8, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return 0LL;
}
