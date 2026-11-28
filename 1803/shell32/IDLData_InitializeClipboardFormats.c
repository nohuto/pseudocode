/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x18008D96C
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18001AB28 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18005098C (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x18007E8D8 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180164CA0 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801DBB80 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1801DBFD0 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1801DC050 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x1801DF3D8 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x1801E0110 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180231D90 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802952F0 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C5330 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802C58C4 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C8D30 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1802DDA30 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803A82E0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803C9820 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_1805F9376 )
  {
    word_1805F933E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1805F9340 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_1805F9334 = RegisterClipboardFormatW(L"Net Resource");
    word_1805F9336 = RegisterClipboardFormatW(L"FileContents");
    word_1805F9338 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1805F934A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1805F9344 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_1805F9332 = RegisterClipboardFormatW(L"FileName");
    word_1805F9348 = RegisterClipboardFormatW(L"FileNameW");
    word_1805F933C = RegisterClipboardFormatW(L"FileNameMapW");
    word_1805F933A = RegisterClipboardFormatW(L"FileNameMapW");
    word_1805F9342 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_1805F9346 = RegisterClipboardFormatW(L"HTML Format");
    word_1805F934C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_1805F934E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_1805F9360 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_1805F9350 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_1805F9352 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1805F9354 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_1805F9356 = RegisterClipboardFormatW(L"DragContext");
    word_1805F9358 = RegisterClipboardFormatW(L"TargetCLSID");
    word_1805F935A = RegisterClipboardFormatW(L"Embedded Object");
    word_1805F935C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_1805F9362 = 65549;
    word_1805F935E = v0;
    word_1805F9366 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_1805F9368 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_1805F936A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1805F936C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_1805F9370 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_1805F9372 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_1805F9374 = RegisterClipboardFormatW(L"FileOpFlags");
    word_1805F9376 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
