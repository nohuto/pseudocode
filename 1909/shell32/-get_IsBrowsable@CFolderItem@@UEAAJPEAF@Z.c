/*
 * XREFs of ?get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z @ 0x180500260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::get_IsBrowsable(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x8000000, a2);
}
