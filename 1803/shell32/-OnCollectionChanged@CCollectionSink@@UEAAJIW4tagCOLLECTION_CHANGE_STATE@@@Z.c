/*
 * XREFs of ?OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18009AE10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18007F590 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x1803ACD88 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnCollectionChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  DWORD CurrentThreadId; // eax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, unsigned int, int); // rax
  HWND v10; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  unsigned int v13; // [rsp+30h] [rbp-28h]
  unsigned int v14; // [rsp+34h] [rbp-24h]

  CurrentThreadId = GetCurrentThreadId();
  v7 = *(_QWORD *)(a1 + 32);
  if ( CurrentThreadId == *(_DWORD *)(a1 + 24) )
  {
    v8 = *(__int64 (__fastcall **)(__int64, unsigned int, int))(*(_QWORD *)v7 + 24LL);
    if ( v8 == CListViewHost::OnCollectionChanged )
      CListViewHost::OnCollectionChanged(v7, a2, a3);
    else
      v8(v7, a2, a3);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    v10 = *(HWND *)(a1 + 16);
    lParam = (LPARAM)&CCollectionChangeEvent::`vftable';
    v13 = a3;
    v14 = a2;
    SendMessageW(v10, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
