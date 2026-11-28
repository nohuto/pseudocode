/*
 * XREFs of ?OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800C9360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x180416CC8 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnCollectionChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  HWND v7; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  unsigned int v10; // [rsp+30h] [rbp-28h]
  unsigned int v11; // [rsp+34h] [rbp-24h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), a2, a3);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    v7 = *(HWND *)(a1 + 16);
    lParam = (LPARAM)&CCollectionChangeEvent::`vftable';
    v10 = a3;
    v11 = a2;
    SendMessageW(v7, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
