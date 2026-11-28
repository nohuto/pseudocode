/*
 * XREFs of ?get_IsLink@CFolderItem@@UEAAJPEAF@Z @ 0x180489120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::get_IsLink(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x10000, a2);
}
