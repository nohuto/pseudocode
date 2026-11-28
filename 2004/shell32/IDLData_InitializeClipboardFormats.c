/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x18004C7D8
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180006ED0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180008960 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180012430 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18004C5A4 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1800BD04C (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C8C90 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18024FEA0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x180250350 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802503D0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x180253A9C (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x180254690 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802B0B98 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180327D70 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18035C048 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18035FAF0 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180375F4C (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180459900 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_1806D54F6 )
  {
    word_1806D54BE = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1806D54C0 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_1806D54B4 = RegisterClipboardFormatW(L"Net Resource");
    word_1806D54B6 = RegisterClipboardFormatW(L"FileContents");
    word_1806D54B8 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1806D54CA = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1806D54C4 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_1806D54B2 = RegisterClipboardFormatW(L"FileName");
    word_1806D54C8 = RegisterClipboardFormatW(L"FileNameW");
    word_1806D54BC = RegisterClipboardFormatW(L"FileNameMapW");
    word_1806D54BA = RegisterClipboardFormatW(L"FileNameMapW");
    word_1806D54C2 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_1806D54C6 = RegisterClipboardFormatW(L"HTML Format");
    word_1806D54CC = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_1806D54CE = RegisterClipboardFormatW(L"Performed DropEffect");
    word_1806D54E0 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_1806D54D0 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_1806D54D2 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1806D54D4 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_1806D54D6 = RegisterClipboardFormatW(L"DragContext");
    word_1806D54D8 = RegisterClipboardFormatW(L"TargetCLSID");
    word_1806D54DA = RegisterClipboardFormatW(L"Embedded Object");
    word_1806D54DC = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_1806D54E2 = 65549;
    word_1806D54DE = v0;
    word_1806D54E6 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_1806D54E8 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_1806D54EA = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1806D54EC = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_1806D54F0 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_1806D54F2 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_1806D54F4 = RegisterClipboardFormatW(L"FileOpFlags");
    word_1806D54F6 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
