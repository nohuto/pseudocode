/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801CBD00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x1801C2200 (-AutoSizeAllColumns@CDefView@@UEAAXXZ.c)
 *     ?ToggleFriendlyDates@@YAXXZ @ 0x1801D0BCC (-ToggleFriendlyDates@@YAXXZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1801D0D10 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1801D12FC (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     DoCustomizeColumns @ 0x180417138 (DoCustomizeColumns.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x1804ECE44 (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 */

__int64 __fastcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey *a2, const struct tagPOINT *a3)
{
  HMENU PopupMenu; // rax
  unsigned int v7; // r9d
  HMENU v8; // rdi
  int v9; // ebp
  int SystemMetrics; // eax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-68h]
  const struct tagRECT *v14; // [rsp+30h] [rbp-58h]
  struct _tagpropertykey v15; // [rsp+40h] [rbp-48h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 111) + 336LL))(*((_QWORD *)this + 111));
  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 328), a2, PopupMenu, v7);
    v9 = GetWindowLongW(*((HWND *)this + 37), -20) & 0x400000;
    if ( v9 == (GetWindowLongW(*((HWND *)this + 39), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v11 = TrackPopupMenu(v8, SystemMetrics != 0 ? 394 : 386, a3->x, a3->y, 0, *((HWND *)this + 39), 0LL);
    }
    else
    {
      v11 = DUI_TrackPopupMenu(v8, 0x182u, a3->x, a3->y, v13, *((HWND *)this + 39), v14, v9);
    }
    switch ( v11 )
    {
      case 28723:
        DoCustomizeColumns(*((HWND *)this + 37), (IUnknown *)this - 41);
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64))(**((_QWORD **)this + 111) + 288LL))(
          *((_QWORD *)this + 111),
          a2,
          1LL);
        break;
      case 28746:
        CDefView::AutoSizeAllColumns((CDefView *)((char *)this + 72));
        break;
      case 28726:
        ToggleFriendlyDates();
        break;
      default:
        if ( v11 > 29952
          && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 122) + 208LL))(
               *((_QWORD *)this + 122),
               0LL,
               (unsigned int)(v11 - 29952),
               &v15) >= 0 )
        {
          CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 72), &v15);
        }
        break;
    }
    DestroyMenu(v8);
  }
  return 0LL;
}
