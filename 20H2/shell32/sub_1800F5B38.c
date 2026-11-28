/*
 * XREFs of sub_1800F5B38 @ 0x1800F5B38
 * Callers:
 *     SHELL32_61 @ 0x1800F5BD0 (SHELL32_61.c)
 *     sub_1801B5E98 @ 0x1801B5E98 (sub_1801B5E98.c)
 *     sub_1801CD23C @ 0x1801CD23C (sub_1801CD23C.c)
 *     sub_1801CE4CC @ 0x1801CE4CC (sub_1801CE4CC.c)
 *     sub_180206190 @ 0x180206190 (sub_180206190.c)
 *     sub_180220A90 @ 0x180220A90 (sub_180220A90.c)
 *     sub_180221160 @ 0x180221160 (sub_180221160.c)
 *     AppCompat_RunDLLW @ 0x180223890 (AppCompat_RunDLLW.c)
 *     sub_180287794 @ 0x180287794 (sub_180287794.c)
 *     SHBrowseForFolderA @ 0x18028BA00 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18028BC30 (SHBrowseForFolderW.c)
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     ShellAboutW @ 0x1802CA110 (ShellAboutW.c)
 *     sub_180338230 @ 0x180338230 (sub_180338230.c)
 *     sub_18033FA74 @ 0x18033FA74 (sub_18033FA74.c)
 *     sub_180377E4C @ 0x180377E4C (sub_180377E4C.c)
 *     sub_1803781E4 @ 0x1803781E4 (sub_1803781E4.c)
 *     sub_1803851C8 @ 0x1803851C8 (sub_1803851C8.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 *     sub_180386EB4 @ 0x180386EB4 (sub_180386EB4.c)
 *     sub_1803E96F0 @ 0x1803E96F0 (sub_1803E96F0.c)
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 *     SHShowManageLibraryUI_0 @ 0x180425898 (SHShowManageLibraryUI_0.c)
 *     sub_180438FEC @ 0x180438FEC (sub_180438FEC.c)
 *     sub_18046BC98 @ 0x18046BC98 (sub_18046BC98.c)
 *     sub_18048D270 @ 0x18048D270 (sub_18048D270.c)
 *     sub_180541CAC @ 0x180541CAC (sub_180541CAC.c)
 * Callees:
 *     sub_18008B32C @ 0x18008B32C (sub_18008B32C.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 */

INT_PTR __fastcall sub_1800F5B38(
        HINSTANCE hInstance,
        LPCWSTR lpTemplateName,
        HWND hWndParent,
        DLGPROC lpDialogFunc,
        LPARAM dwInitParam)
{
  INT_PTR v9; // rbx
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !sub_18008B370(ulCookie) )
    return 0LL;
  if ( hActCtx[0] != (HANDLE)-3LL )
    sub_18008B32C();
  v9 = DialogBoxParamW(hInstance, lpTemplateName, hWndParent, lpDialogFunc, dwInitParam);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return v9;
}
