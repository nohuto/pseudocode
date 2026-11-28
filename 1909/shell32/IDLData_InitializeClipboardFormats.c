/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x18008B290
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180002000 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180002950 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1800066F4 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18008B060 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1800BD698 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801AA460 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802293F0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1802298A0 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180229920 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x18022D184 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x18022DD50 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180280D10 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802F5CA0 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x180328A8C (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18032C2F0 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180342988 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804366B0 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_18067B526 )
  {
    word_18067B4EE = RegisterClipboardFormatW(L"Shell IDList Array");
    word_18067B4F0 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_18067B4E4 = RegisterClipboardFormatW(L"Net Resource");
    word_18067B4E6 = RegisterClipboardFormatW(L"FileContents");
    word_18067B4E8 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_18067B4FA = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_18067B4F4 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_18067B4E2 = RegisterClipboardFormatW(L"FileName");
    word_18067B4F8 = RegisterClipboardFormatW(L"FileNameW");
    word_18067B4EC = RegisterClipboardFormatW(L"FileNameMapW");
    word_18067B4EA = RegisterClipboardFormatW(L"FileNameMapW");
    word_18067B4F2 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_18067B4F6 = RegisterClipboardFormatW(L"HTML Format");
    word_18067B4FC = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_18067B4FE = RegisterClipboardFormatW(L"Performed DropEffect");
    word_18067B510 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_18067B500 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_18067B502 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18067B504 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_18067B506 = RegisterClipboardFormatW(L"DragContext");
    word_18067B508 = RegisterClipboardFormatW(L"TargetCLSID");
    word_18067B50A = RegisterClipboardFormatW(L"Embedded Object");
    word_18067B50C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_18067B512 = 65549;
    word_18067B50E = v0;
    word_18067B516 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_18067B518 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_18067B51A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18067B51C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_18067B520 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_18067B522 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_18067B524 = RegisterClipboardFormatW(L"FileOpFlags");
    word_18067B526 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
