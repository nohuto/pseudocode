/*
 * XREFs of sub_180015E9C @ 0x180015E9C
 * Callers:
 *     sub_180015CC8 @ 0x180015CC8 (sub_180015CC8.c)
 *     sub_18043A57C @ 0x18043A57C (sub_18043A57C.c)
 * Callees:
 *     sub_180015F68 @ 0x180015F68 (sub_180015F68.c)
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 */

bool sub_180015E9C()
{
  char v0; // bl

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    return 0;
  v0 = 1;
  if ( !(unsigned int)IsDesktopExplorerProcess() )
    return (unsigned __int8)sub_180015F68() == 0;
  return v0;
}
