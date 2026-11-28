/*
 * XREFs of ILRemoveLastID @ 0x1800C8440
 * Callers:
 *     sub_1800C82DC @ 0x1800C82DC (sub_1800C82DC.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_1801E8EC4 @ 0x1801E8EC4 (sub_1801E8EC4.c)
 *     sub_1801FACA0 @ 0x1801FACA0 (sub_1801FACA0.c)
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 *     sub_18020F3F0 @ 0x18020F3F0 (sub_18020F3F0.c)
 *     SHOpenFolderAndSelectItems @ 0x18022E1A0 (SHOpenFolderAndSelectItems.c)
 *     sub_180325324 @ 0x180325324 (sub_180325324.c)
 *     sub_180390A2C @ 0x180390A2C (sub_180390A2C.c)
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 *     sub_1804BF920 @ 0x1804BF920 (sub_1804BF920.c)
 *     sub_1805115C4 @ 0x1805115C4 (sub_1805115C4.c)
 *     sub_1805116C4 @ 0x1805116C4 (sub_1805116C4.c)
 *     sub_18051A624 @ 0x18051A624 (sub_18051A624.c)
 *     sub_180529750 @ 0x180529750 (sub_180529750.c)
 *     sub_180529BA0 @ 0x180529BA0 (sub_180529BA0.c)
 *     sub_180529F40 @ 0x180529F40 (sub_180529F40.c)
 *     sub_18052EDBC @ 0x18052EDBC (sub_18052EDBC.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054C4E0 @ 0x18054C4E0 (sub_18054C4E0.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 */

BOOL __stdcall ILRemoveLastID(LPITEMIDLIST pidl)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pidl )
    return 0;
  if ( pidl->mkid.cb )
  {
    ILFindLastID(pidl)->mkid.cb = 0;
    return 1;
  }
  return v1;
}
