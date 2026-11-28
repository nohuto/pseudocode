/*
 * XREFs of ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18027FAB4
 * Callers:
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x180280500 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x180280748 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x180280CE8 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180283F74 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x180294D30 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802954C8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ??0InputDialToolInfo@@QEAA@AEBU0@@Z @ 0x18027FB0C (--0InputDialToolInfo@@QEAA@AEBU0@@Z.c)
 */

void __fastcall InputDialMenuItem::InputDialMenuItem(InputDialMenuItem *this, const InputDialToolInfo *info)
{
  InputDialToolInfo::InputDialToolInfo(this, info);
  this->IconPixelData._Myfirst = 0LL;
  this->IconPixelData._Mylast = 0LL;
  this->IconPixelData._Myend = 0LL;
  *(_QWORD *)&this->IconWidth = 0LL;
  this->FontFamilyName._Myres = 7LL;
  this->FontFamilyName._Mysize = 0LL;
  this->FontFamilyName._Bx._Buf[0] = 0;
  this->FontFilePath._Myres = 7LL;
  this->FontFilePath._Mysize = 0LL;
  this->FontFilePath._Bx._Buf[0] = 0;
}
