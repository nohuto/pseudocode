/*
 * XREFs of ILFindLastID @ 0x18004FBE0
 * Callers:
 *     sub_180008638 @ 0x180008638 (sub_180008638.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHBindToParent @ 0x18004FB10 (SHBindToParent.c)
 *     sub_180069160 @ 0x180069160 (sub_180069160.c)
 *     sub_18007478C @ 0x18007478C (sub_18007478C.c)
 *     sub_180074ACC @ 0x180074ACC (sub_180074ACC.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800C82DC @ 0x1800C82DC (sub_1800C82DC.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D8F40 @ 0x1800D8F40 (sub_1800D8F40.c)
 *     sub_18011FA7C @ 0x18011FA7C (sub_18011FA7C.c)
 *     sub_1801BC394 @ 0x1801BC394 (sub_1801BC394.c)
 *     sub_1801DE7D0 @ 0x1801DE7D0 (sub_1801DE7D0.c)
 *     sub_1801E8374 @ 0x1801E8374 (sub_1801E8374.c)
 *     sub_1801F08A0 @ 0x1801F08A0 (sub_1801F08A0.c)
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 *     sub_18020F3F0 @ 0x18020F3F0 (sub_18020F3F0.c)
 *     SHOpenFolderAndSelectItems @ 0x18022E1A0 (SHOpenFolderAndSelectItems.c)
 *     sub_18027B010 @ 0x18027B010 (sub_18027B010.c)
 *     sub_180288CB4 @ 0x180288CB4 (sub_180288CB4.c)
 *     sub_1802935BC @ 0x1802935BC (sub_1802935BC.c)
 *     sub_180295D08 @ 0x180295D08 (sub_180295D08.c)
 *     sub_1802FACD0 @ 0x1802FACD0 (sub_1802FACD0.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 *     sub_180325324 @ 0x180325324 (sub_180325324.c)
 *     sub_180363130 @ 0x180363130 (sub_180363130.c)
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 *     sub_18036507C @ 0x18036507C (sub_18036507C.c)
 *     sub_1803669A8 @ 0x1803669A8 (sub_1803669A8.c)
 *     sub_18037695C @ 0x18037695C (sub_18037695C.c)
 *     sub_180388AE0 @ 0x180388AE0 (sub_180388AE0.c)
 *     sub_18038A4C8 @ 0x18038A4C8 (sub_18038A4C8.c)
 *     sub_18038A5C4 @ 0x18038A5C4 (sub_18038A5C4.c)
 *     sub_18038BA4C @ 0x18038BA4C (sub_18038BA4C.c)
 *     sub_18038D2C0 @ 0x18038D2C0 (sub_18038D2C0.c)
 *     sub_1803C25D0 @ 0x1803C25D0 (sub_1803C25D0.c)
 *     sub_1803C4B00 @ 0x1803C4B00 (sub_1803C4B00.c)
 *     sub_180434EBC @ 0x180434EBC (sub_180434EBC.c)
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_1804A4340 @ 0x1804A4340 (sub_1804A4340.c)
 *     sub_1805115C4 @ 0x1805115C4 (sub_1805115C4.c)
 *     sub_180516BA4 @ 0x180516BA4 (sub_180516BA4.c)
 *     sub_180527FC0 @ 0x180527FC0 (sub_180527FC0.c)
 *     sub_180529750 @ 0x180529750 (sub_180529750.c)
 *     sub_180529BA0 @ 0x180529BA0 (sub_180529BA0.c)
 *     sub_180529F40 @ 0x180529F40 (sub_180529F40.c)
 *     sub_18052B6E0 @ 0x18052B6E0 (sub_18052B6E0.c)
 *     sub_18052E5F0 @ 0x18052E5F0 (sub_18052E5F0.c)
 *     sub_18052F020 @ 0x18052F020 (sub_18052F020.c)
 *     sub_18052F8F0 @ 0x18052F8F0 (sub_18052F8F0.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 *     sub_180541034 @ 0x180541034 (sub_180541034.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054C4E0 @ 0x18054C4E0 (sub_18054C4E0.c)
 *     sub_18054C740 @ 0x18054C740 (sub_18054C740.c)
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILFindLastID(LPCITEMIDLIST pidl)
{
  LPCITEMIDLIST v1; // rax
  ITEMIDLIST *v2; // rdx
  USHORT i; // cx

  v1 = pidl;
  v2 = (ITEMIDLIST *)pidl;
  if ( !pidl )
    return 0LL;
  for ( i = pidl->mkid.cb; i; i = v1->mkid.cb )
  {
    v2 = (ITEMIDLIST *)v1;
    v1 = (LPCITEMIDLIST)((char *)v1 + i);
  }
  return v2;
}
