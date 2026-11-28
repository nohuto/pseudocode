/*
 * XREFs of sub_180540600 @ 0x180540600
 * Callers:
 *     sub_18054E020 @ 0x18054E020 (sub_18054E020.c)
 * Callees:
 *     sub_180078688 @ 0x180078688 (sub_180078688.c)
 *     sub_180078AD4 @ 0x180078AD4 (sub_180078AD4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HMENU __fastcall sub_180540600(__int64 a1, __int64 a2, int a3, unsigned int *a4)
{
  HMENU PopupMenu; // rax
  HMENU v8; // rbx
  int v9; // r15d
  int v10; // edi

  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    v9 = sub_180078688(PopupMenu, 0, 0, *a4, 0x7FFF);
    v10 = 16;
    if ( !a3 && GetKeyState(16) < 0 )
      v10 = 272;
    (*(void (__fastcall **)(__int64, HMENU, _QWORD, _QWORD, int, int))(*(_QWORD *)a2 + 24LL))(
      a2,
      v8,
      0LL,
      *a4,
      0x7FFF,
      v10);
    sub_180078AD4(v8, 0, *a4, 0x7FFF, v9);
  }
  return v8;
}
