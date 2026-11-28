/*
 * XREFs of ?HideFolder@CCachedFolderPath@@UEAAJPEAH@Z @ 0x180376130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFolderPath::HideFolder(CCachedFolderPath *this, int *a2)
{
  return CCachedFolderPath::_HideUnhideFolder(this, 1, a2);
}
