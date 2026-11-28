/*
 * XREFs of sub_18028679C @ 0x18028679C
 * Callers:
 *     sub_180284B90 @ 0x180284B90 (sub_180284B90.c)
 *     sub_180286050 @ 0x180286050 (sub_180286050.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180286864 @ 0x180286864 (sub_180286864.c)
 */

__int64 __fastcall sub_18028679C(__int64 a1)
{
  HMENU PopupMenu; // rax
  int v3; // eax
  HMENU v4; // rcx
  UINT MenuDefaultItem; // eax

  if ( *(_QWORD *)(a1 + 32) && *(_DWORD *)(a1 + 40) == 1 )
  {
    PopupMenu = CreatePopupMenu();
    *(_QWORD *)(a1 + 48) = PopupMenu;
    if ( PopupMenu )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**(_QWORD **)(a1 + 32) + 24LL))(
             *(_QWORD *)(a1 + 32),
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             513);
      *(_DWORD *)(a1 + 40) = v3;
      if ( v3 < 0
        || (v4 = *(HMENU *)(a1 + 48),
            *(_DWORD *)(a1 + 40) = 0,
            MenuDefaultItem = GetMenuDefaultItem(v4, 0, 0),
            MenuDefaultItem == -1) )
      {
        sub_180286864(a1);
      }
      else
      {
        *(_QWORD *)(a1 + 56) = (unsigned __int16)(MenuDefaultItem - 1);
      }
    }
    else
    {
      sub_180286864(a1);
      *(_DWORD *)(a1 + 40) = sub_180036360();
    }
  }
  return *(unsigned int *)(a1 + 40);
}
