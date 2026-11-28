/*
 * XREFs of ?OnItemChanging@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x180417610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x180416D00 (--0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x180416E5C (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

__int64 __fastcall CItemEventSink::OnItemChanging(__int64 a1, unsigned int a2, struct IItem *a3)
{
  HWND v6; // rcx
  LPARAM lParam[3]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, struct IItem *))(**(_QWORD **)(a1 + 32) + 32LL))(
      *(_QWORD *)(a1 + 32),
      a2,
      a3);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)lParam, *(struct IItemEventSink **)(a1 + 32), a3);
    v6 = *(HWND *)(a1 + 16);
    lParam[0] = (LPARAM)&CItemChangingEvent::`vftable';
    v9 = a2;
    SendMessageW(v6, 0x4ACu, 0LL, (LPARAM)lParam);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)lParam);
  }
  return 0LL;
}
