/*
 * XREFs of ImageList_Destroy @ 0x18002348C
 * Callers:
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800707DC (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800A57C0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800A5C30 (--1CIconListControl@@EEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x1800A5F54 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x180198CBC (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18019CA84 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x1801A4814 (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     CreateBitmapFromIcon @ 0x1801DFCA8 (CreateBitmapFromIcon.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x180260744 (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x18030A9D0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x18030B1C4 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x18030B6C0 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x180325E80 (--1CViewSlider@@UEAA@XZ.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x18032AB10 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18032AB60 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18032EB00 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x18033484C (--1CRatingsControl@@EEAA@XZ.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18033655C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1803A4784 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18043CD6C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805F9970;
  if ( qword_1805F9970 == -1 )
  {
    GetProcFromComCtl32(&qword_1805F9970, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805F9970;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
