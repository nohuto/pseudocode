/*
 * XREFs of ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x1802B0DA8
 * Callers:
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802B0B98 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     CDrives_AddPages @ 0x1802B4D60 (CDrives_AddPages.c)
 * Callees:
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800E7088 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802B0B3C (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x1802B0E50 (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 */

__int64 __fastcall CDrives_AddPagesHelper(
        struct _PROPSHEETPAGEW *a1,
        int a2,
        __int64 (__fastcall *a3)(HPROPSHEETPAGE, __int64),
        __int64 a4)
{
  if ( a2 != 1 && a2 != 4 )
  {
    if ( (unsigned int)CDrives_EnablePropertiesTools(*((const unsigned __int16 **)a1[1].hInstance + 1), a2) )
    {
      a1->pszTemplate = (LPCWSTR)1081;
      a1->pfnDlgProc = (DLGPROC)_DiskToolsDlgProc;
      CDrives_AddPage(a1, a3, a4);
    }
    if ( !SHRestricted(REST_NOHARDWARETAB) && !(unsigned int)IsOS_OS_WOW6432() )
    {
      a1->pszTemplate = (LPCWSTR)1088;
      a1->pfnDlgProc = (DLGPROC)_DriveHWDlgProc;
      CDrives_AddPage(a1, a3, a4);
    }
  }
  return 0LL;
}
