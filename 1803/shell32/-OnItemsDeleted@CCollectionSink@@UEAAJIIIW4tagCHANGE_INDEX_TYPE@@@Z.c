/*
 * XREFs of ?OnItemsDeleted@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000FD50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000FF40 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x1803ACD88 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnItemsDeleted(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  DWORD CurrentThreadId; // eax
  __int64 v10; // rcx
  void (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD, int); // rax
  HWND v13; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h]
  unsigned int v16; // [rsp+40h] [rbp-48h]
  unsigned int v17; // [rsp+44h] [rbp-44h]
  unsigned int v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+4Ch] [rbp-3Ch]

  CurrentThreadId = GetCurrentThreadId();
  v10 = *(_QWORD *)(a1 + 32);
  if ( CurrentThreadId == *(_DWORD *)(a1 + 24) )
  {
    v11 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v10 + 56LL);
    if ( (char *)v11 == (char *)CListViewHost::OnItemsDeleted )
      CListViewHost::OnItemsDeleted(v10, a2, a3, a4, a5);
    else
      v11(v10, a2, a3, a4, a5);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    v13 = *(HWND *)(a1 + 16);
    lParam = (LPARAM)&CItemsDeletedEvent::`vftable';
    v16 = a2;
    v17 = a3;
    v18 = a4;
    v19 = a5;
    SendMessageW(v13, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
