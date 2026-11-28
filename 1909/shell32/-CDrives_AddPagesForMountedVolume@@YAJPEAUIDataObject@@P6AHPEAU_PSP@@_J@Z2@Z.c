/*
 * XREFs of ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180280D10
 * Callers:
 *     CDrives_AddPages @ 0x180284D40 (CDrives_AddPages.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18008B290 (IDLData_InitializeClipboardFormats.c)
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x180195E90 (DragQueryFileAorW.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180280F08 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18028157C (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     CreatePropertySheetPageW @ 0x18052F988 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18052FB00 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CDrives_AddPagesForMountedVolume(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v7; // ebx
  HRESULT v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  HPROPSHEETPAGE v12; // rax
  struct _PSP *v13; // rbx
  UINT DriveTypeW; // eax
  STGMEDIUM v16; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  int v19; // [rsp+58h] [rbp-A8h]
  int v20; // [rsp+5Ch] [rbp-A4h]
  int v21; // [rsp+60h] [rbp-A0h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+70h] [rbp-90h] BYREF
  struct CDriveProps *v23; // [rsp+E0h] [rbp-20h] BYREF
  int v24; // [rsp+14Ch] [rbp+4Ch]
  void *ppv[2]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR pszPath[264]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  IDLData_InitializeClipboardFormats();
  v18 = 0LL;
  v20 = -1;
  v17 = g_cfMountedVolume;
  memset(&v16, 0, sizeof(v16));
  lpVtbl = a1->lpVtbl;
  v19 = 1;
  v21 = 1;
  v7 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v17, &v16);
  if ( v7 >= 0 )
  {
    memset_0(&constPropSheetPagePointer, 0, 0xE0uLL);
    DragQueryFileAorW(v16.hBitmap, 0, (char *)pszPath, 0x104u, 0, 0);
    ppv[0] = 0LL;
    v8 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v11 = CreateDriveProps((struct IShellItem *)ppv[0], &v23);
      v7 = v11;
      if ( v11 >= 0 )
      {
        constPropSheetPagePointer.dwFlags = 0;
        constPropSheetPagePointer.hInstance = g_hinst;
        constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
        constPropSheetPagePointer.dwSize = 224;
        constPropSheetPagePointer.pszTemplate = (LPCWSTR)1080;
        v24 = 1;
        v12 = CreatePropertySheetPageW(&constPropSheetPagePointer);
        v13 = v12;
        if ( v12 )
        {
          if ( !a2(v12, a3) )
            DestroyPropertySheetPage(v13);
          DriveTypeW = GetDriveTypeW(pszPath);
          CDrives_AddPagesHelper(&constPropSheetPagePointer, DriveTypeW, (int (*)(struct _PSP *, __int64))a2, a3);
          v7 = 0;
          goto LABEL_12;
        }
        v7 = -2147024882;
        v10 = 1834LL;
        v9 = 2147942414LL;
      }
      else
      {
        v9 = (unsigned int)v11;
        v10 = 1824LL;
      }
    }
    else
    {
      v9 = (unsigned int)v8;
      v10 = 1823LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v9);
LABEL_12:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppv);
  }
  ReleaseStgMedium(&v16);
  return (unsigned int)v7;
}
