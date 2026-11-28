/*
 * XREFs of ?get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z @ 0x18052A0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::get_IsFileSystem(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x40000000, a2);
}
