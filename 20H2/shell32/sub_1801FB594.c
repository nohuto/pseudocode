/*
 * XREFs of sub_1801FB594 @ 0x1801FB594
 * Callers:
 *     sub_1801FB8A0 @ 0x1801FB8A0 (sub_1801FB8A0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801FB594(HMENU hMenu)
{
  BOOL v2; // ebx
  int MenuItemCount; // ebp
  int v4; // edi
  UINT MenuItemID; // eax

  v2 = 0;
  MenuItemCount = GetMenuItemCount(hMenu);
  v4 = 0;
  do
  {
    if ( v4 >= MenuItemCount )
      break;
    MenuItemID = GetMenuItemID(hMenu, v4);
    v2 = MenuItemID == 30210;
    ++v4;
  }
  while ( MenuItemID != 30210 );
  return v2;
}
