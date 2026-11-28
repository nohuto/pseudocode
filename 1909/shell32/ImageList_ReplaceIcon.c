/*
 * XREFs of ImageList_ReplaceIcon @ 0x1800C01F4
 * Callers:
 *     CreateBitmapFromIcon @ 0x18002224C (CreateBitmapFromIcon.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800BFFFC (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1802BF01C (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x180372CF8 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180389A20 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18038CC6C (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1804B1DE0 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804B24DC (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, _QWORD, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HICON))qword_18067BCA8;
  if ( qword_18067BCA8 == -1 )
  {
    GetProcFromComCtl32(&qword_18067BCA8, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HICON))qword_18067BCA8;
  }
  if ( v3 )
    return v3(himl, (unsigned int)i, hicon);
  else
    return -1;
}
