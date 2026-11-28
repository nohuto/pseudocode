/*
 * XREFs of ImageList_Destroy @ 0x18001AAE0
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18000E350 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x180017ABC (--1CIconListControl@@EEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x1800180E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     CreateBitmapFromIcon @ 0x18001A8E8 (CreateBitmapFromIcon.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800CA098 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800CA84C (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x180203538 (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180207954 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x18021094C (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802EDCBC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x1802EDCDC (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x1803A5ED0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1803A66DC (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x1803A6C80 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1803BB49C (--1CViewSlider@@UEAA@XZ.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x1803C0BC0 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1803C0C20 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1803C5308 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803CB95C (--1CRatingsControl@@EEAA@XZ.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1803CD984 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804D876C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1806D5A58;
  if ( qword_1806D5A58 == -1 )
  {
    GetProcFromComCtl32(&qword_1806D5A58, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1806D5A58;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
