/*
 * XREFs of sub_18054E020 @ 0x18054E020
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 *     sub_18022F454 @ 0x18022F454 (sub_18022F454.c)
 *     sub_180540600 @ 0x180540600 (sub_180540600.c)
 */

HMENU __fastcall sub_18054E020(__int64 a1, __int64 *a2, int a3, unsigned int *a4)
{
  HMENU v7; // rdi
  HMENU v8; // rbx
  UINT MenuItemCount; // eax

  ++*a4;
  v7 = sub_180540600(a1, (__int64)a2, a3, a4);
  if ( !a3 )
  {
    v8 = (HMENU)SHLoadMenuPopup(hInstance, 501LL);
    MenuItemCount = sub_18022F454(v7, a2, *a4, L"properties");
    if ( MenuItemCount == -1 )
      MenuItemCount = GetMenuItemCount(v7);
    Shell_MergeMenus(v7, v8, MenuItemCount, 0, 0x7FFFu, 0);
    DestroyMenu(v8);
  }
  return v7;
}
