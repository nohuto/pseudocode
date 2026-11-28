/*
 * XREFs of ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800816C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18007F350 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x1803ACDB8 (--0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x1803ACEFC (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

__int64 __fastcall CItemEventSink::OnItemChanged(__int64 a1, unsigned int a2, struct IItem *a3)
{
  DWORD CurrentThreadId; // eax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, char, struct IItem *); // rax
  HWND v10; // rcx
  LPARAM lParam[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-30h]

  CurrentThreadId = GetCurrentThreadId();
  v7 = *(_QWORD *)(a1 + 32);
  if ( CurrentThreadId == *(_DWORD *)(a1 + 24) )
  {
    v8 = *(__int64 (__fastcall **)(__int64, char, struct IItem *))(*(_QWORD *)v7 + 24LL);
    if ( v8 == CListViewHost::OnItemChanged )
      CListViewHost::OnItemChanged(v7, a2, a3);
    else
      ((void (__fastcall *)(__int64, _QWORD, struct IItem *, _QWORD))v8)(v7, a2, a3, 0LL);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)lParam, *(struct IItemEventSink **)(a1 + 32), a3);
    v10 = *(HWND *)(a1 + 16);
    lParam[0] = (LPARAM)&CItemChangedEvent::`vftable';
    v12 = a2;
    SendMessageW(v10, 0x4ACu, 0LL, (LPARAM)lParam);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)lParam);
  }
  return 0LL;
}
