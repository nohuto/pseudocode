/*
 * XREFs of DestroyPropertySheetPage @ 0x1805300A0
 * Callers:
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1801A9300 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x1801ADA5C (-_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z.c)
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18024FE20 (-AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180281544 (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802815A0 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802ED730 (-AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180304BF0 (-AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180304CD0 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     FileSystem_AddPages @ 0x1803538D0 (FileSystem_AddPages.c)
 *     AddLinkPage @ 0x180466D40 (AddLinkPage.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804A5970 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804C1270 (-AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804CF790 (-AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall DestroyPropertySheetPage(HPROPSHEETPAGE a1)
{
  __int64 (__fastcall *v1)(HPROPSHEETPAGE); // rax

  v1 = (__int64 (__fastcall *)(HPROPSHEETPAGE))qword_18067BE60;
  if ( qword_18067BE60 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE60, "DestroyPropertySheetPage");
    v1 = (__int64 (__fastcall *)(HPROPSHEETPAGE))qword_18067BE60;
  }
  if ( v1 )
    LODWORD(v1) = v1(a1);
  return (int)v1;
}
