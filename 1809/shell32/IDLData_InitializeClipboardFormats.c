/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x18004E7A8
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180008520 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18004E578 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x180092BC4 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801A86E0 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180225000 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1802254B0 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180225530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x180228CD8 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x1802298B0 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18027A478 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802F0900 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180322DC0 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803233C4 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180326CB0 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18033D210 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180411E50 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180435BF0 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_180678366 )
  {
    word_18067832E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_180678330 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180678324 = RegisterClipboardFormatW(L"Net Resource");
    word_180678326 = RegisterClipboardFormatW(L"FileContents");
    word_180678328 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_18067833A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_180678334 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_180678322 = RegisterClipboardFormatW(L"FileName");
    word_180678338 = RegisterClipboardFormatW(L"FileNameW");
    word_18067832C = RegisterClipboardFormatW(L"FileNameMapW");
    word_18067832A = RegisterClipboardFormatW(L"FileNameMapW");
    word_180678332 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_180678336 = RegisterClipboardFormatW(L"HTML Format");
    word_18067833C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_18067833E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_180678350 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_180678340 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_180678342 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180678344 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_180678346 = RegisterClipboardFormatW(L"DragContext");
    word_180678348 = RegisterClipboardFormatW(L"TargetCLSID");
    word_18067834A = RegisterClipboardFormatW(L"Embedded Object");
    word_18067834C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_180678352 = 65549;
    word_18067834E = v0;
    word_180678356 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_180678358 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_18067835A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18067835C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_180678360 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_180678362 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_180678364 = RegisterClipboardFormatW(L"FileOpFlags");
    word_180678366 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
