/*
 * XREFs of SHFind_InitMenuPopup @ 0x1802AD580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802ACAAC @ 0x1802ACAAC (sub_1802ACAAC.c)
 *     sub_1802ACCA0 @ 0x1802ACCA0 (sub_1802ACCA0.c)
 */

IContextMenu *__stdcall SHFind_InitMenuPopup(HMENU hmenu, HWND hwndOwner, UINT idCmdFirst, UINT idCmdLast)
{
  UINT i; // ebx
  IContextMenu *v8; // rbx

  for ( i = GetMenuItemCount(hmenu); i; DeleteMenu(hmenu, i, 0x400u) )
    --i;
  v8 = (IContextMenu *)sub_180040F50(0x28uLL);
  if ( v8 )
  {
    LODWORD(v8[1].lpVtbl) = 1;
    v8->lpVtbl = (struct IContextMenuVtbl *)&off_1805B7540;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 && !sub_1802ACAAC((__int64)v8, hmenu, idCmdFirst, idCmdLast) )
  {
    sub_1802ACCA0(v8);
    return 0LL;
  }
  return v8;
}
