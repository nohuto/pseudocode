/*
 * XREFs of ImageList_Create @ 0x1800CA7CC
 * Callers:
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x180017860 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     CreateBitmapFromIcon @ 0x18001A8E8 (CreateBitmapFromIcon.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800CA84C (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180207954 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x18021094C (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1803A4D6C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803BD884 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1803C0C20 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804D876C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_1806D5A50;
  if ( qword_1806D5A50 == -1 )
  {
    GetProcFromComCtl32(&qword_1806D5A50, "ImageList_Create");
    result = (HIMAGELIST)qword_1806D5A50;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         flags,
                         (unsigned int)cInitial,
                         cGrow);
  return result;
}
