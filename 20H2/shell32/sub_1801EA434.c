/*
 * XREFs of sub_1801EA434 @ 0x1801EA434
 * Callers:
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EA434(HMENU hMenu)
{
  int v2; // ebx
  int MenuItemCount; // edi

  v2 = 0;
  MenuItemCount = GetMenuItemCount(hMenu);
  if ( MenuItemCount <= 0 )
    return 0LL;
  while ( GetMenuItemID(hMenu, v2) - 29184 > 0xFF )
  {
    if ( ++v2 >= MenuItemCount )
      return 0LL;
  }
  return 1LL;
}
