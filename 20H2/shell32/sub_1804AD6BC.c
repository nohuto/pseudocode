/*
 * XREFs of sub_1804AD6BC @ 0x1804AD6BC
 * Callers:
 *     sub_1804ADFE0 @ 0x1804ADFE0 (sub_1804ADFE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804ADE38 @ 0x1804ADE38 (sub_1804ADE38.c)
 *     sub_1804ADE6C @ 0x1804ADE6C (sub_1804ADE6C.c)
 */

void __fastcall sub_1804AD6BC(__int64 a1)
{
  HWND v2; // rcx
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 112) && (int)sub_1804ADE38(a1) >= 0 )
  {
    v2 = *(HWND *)(a1 + 32);
    Rect = 0LL;
    if ( GetClientRect(v2, &Rect) )
    {
      MoveWindow(*(HWND *)(a1 + 48), 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 0);
      (*(void (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)(a1 + 112) + 32LL))(*(_QWORD *)(a1 + 112), &Rect);
    }
    sub_1804ADE6C(a1);
  }
}
