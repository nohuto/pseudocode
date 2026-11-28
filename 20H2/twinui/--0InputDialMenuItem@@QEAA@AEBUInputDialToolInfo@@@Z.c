/*
 * XREFs of ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1802598F8
 * Callers:
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x180260434 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180260C0C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x180265A8C (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x180265CD4 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x180266274 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180268E3C (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 * Callees:
 *     ??0InputDialToolInfo@@QEAA@AEBU0@@Z @ 0x180259950 (--0InputDialToolInfo@@QEAA@AEBU0@@Z.c)
 */

InputDialMenuItem *__fastcall InputDialMenuItem::InputDialMenuItem(
        InputDialMenuItem *this,
        const struct InputDialToolInfo *a2)
{
  InputDialMenuItem *result; // rax

  InputDialToolInfo::InputDialToolInfo(this, a2);
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 16) = 7LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 52) = 0;
  *((_QWORD *)this + 20) = 7LL;
  result = this;
  *((_QWORD *)this + 19) = 0LL;
  *((_WORD *)this + 68) = 0;
  return result;
}
