/*
 * XREFs of sub_1801EED50 @ 0x1801EED50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180090778 @ 0x180090778 (sub_180090778.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4F40 @ 0x1801E4F40 (sub_1801E4F40.c)
 *     sub_1801F3690 @ 0x1801F3690 (sub_1801F3690.c)
 *     sub_1801F3CBC @ 0x1801F3CBC (sub_1801F3CBC.c)
 *     sub_180439D78 @ 0x180439D78 (sub_180439D78.c)
 *     sub_180515518 @ 0x180515518 (sub_180515518.c)
 */

__int64 __fastcall sub_1801EED50(__int64 a1, __int64 a2, int *a3)
{
  HMENU PopupMenu; // rax
  HMENU v7; // rdi
  int v8; // ebp
  int SystemMetrics; // eax
  int v10; // eax
  int v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+30h] [rbp-58h]
  _BYTE v14[24]; // [rsp+40h] [rbp-48h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 888) + 336LL))(*(_QWORD *)(a1 + 888));
  PopupMenu = CreatePopupMenu();
  v7 = PopupMenu;
  if ( PopupMenu )
  {
    sub_1801F3CBC(a1 - 328, a2, PopupMenu);
    v8 = GetWindowLongW(*(HWND *)(a1 + 296), -20) & 0x400000;
    if ( v8 == (GetWindowLongW(*(HWND *)(a1 + 312), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v10 = TrackPopupMenu(v7, SystemMetrics != 0 ? 394 : 386, *a3, a3[1], 0, *(HWND *)(a1 + 312), 0LL);
    }
    else
    {
      v10 = sub_180515518(v7, v12, *(HWND *)(a1 + 312), v13, v8);
    }
    switch ( v10 )
    {
      case 28723:
        sub_180439D78(*(HWND *)(a1 + 296), (IUnknown *)(a1 - 328));
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 888) + 288LL))(
          *(_QWORD *)(a1 + 888),
          a2,
          1LL);
        break;
      case 28746:
        sub_1801E4F40(a1 + 72);
        break;
      case 28726:
        sub_180090778(dword_1806DA7E8, 0, 3);
        break;
      default:
        if ( v10 > 29952
          && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 976) + 208LL))(
               *(_QWORD *)(a1 + 976),
               0LL,
               (unsigned int)(v10 - 29952),
               v14) >= 0 )
        {
          sub_1801F3690(a1 + 72, v14);
        }
        break;
    }
    DestroyMenu(v7);
  }
  return 0LL;
}
