/*
 * XREFs of CDrives_AddPages @ 0x180235820
 * Callers:
 *     <none>
 * Callees:
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x18001C9C0 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180231D38 (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180231D90 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180231F74 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x180232838 (-CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 *     DataObj_GetHIDA @ 0x1804715B8 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CDrives_AddPages(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  const struct _IDA *HIDA; // rax
  const struct _IDA *v7; // rsi
  UINT v8; // r14d
  struct _ITEMIDLIST_ABSOLUTE *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int DriveNumberW; // eax
  int DriveTypeW; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  struct _PROPSHEETPAGEW v17; // [rsp+20h] [rbp-E0h] BYREF
  struct CDriveProps *v18; // [rsp+90h] [rbp-70h] BYREF
  STGMEDIUM v19; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v20[528]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  memset(&v19, 0, sizeof(v19));
  HIDA = (const struct _IDA *)DataObj_GetHIDA(a1, &v19, a3);
  v7 = HIDA;
  if ( !HIDA )
  {
    CDrives_AddPagesForMountedVolume(a1, a2, a3);
    goto LABEL_21;
  }
  v8 = 0;
  if ( !HIDA->cidl )
  {
LABEL_21:
    v11 = 0;
    goto LABEL_22;
  }
  while ( 1 )
  {
    v9 = IDA_ILClone(v7, v8);
    if ( !v9 )
      break;
    memset_0(&v17, 0, 0xE0uLL);
    v10 = CreateDriveProps((const ITEMIDLIST *)v9, &v18);
    v11 = v10;
    if ( v10 < 0 )
    {
      v14 = (unsigned int)v10;
      v15 = 1859LL;
      goto LABEL_18;
    }
    v17.dwFlags = 0;
    v17.hInstance = g_hinst;
    v17.dwSize = 224;
    v17.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
    v17.pszTemplate = (LPCWSTR)1080;
    memset_0(v20, 0, 0x208uLL);
    if ( v7->cidl > 1 )
    {
      (*(void (__fastcall **)(struct CDriveProps *, _BYTE *, __int64))(*(_QWORD *)v18 + 40LL))(v18, v20, 260LL);
      v17.dwFlags = 8;
      v17.pszTitle = (LPCWSTR)v20;
    }
    if ( !(unsigned int)CDrives_AddPage(&v17, (__int64 (__fastcall *)(HPROPSHEETPAGE, __int64))a2, a3) )
    {
      CoTaskMemFree(v9);
      goto LABEL_21;
    }
    if ( v7->cidl == 1 )
    {
      DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)v18 + 1));
      if ( DriveNumberW == -1 )
        DriveTypeW = GetDriveTypeW(*((LPCWSTR *)v18 + 1));
      else
        DriveTypeW = DriveType(DriveNumberW);
      CDrives_AddPagesHelper(&v17, DriveTypeW, (__int64 (__fastcall *)(HPROPSHEETPAGE, __int64))a2, a3);
    }
    CoTaskMemFree(v9);
    if ( ++v8 >= v7->cidl )
      goto LABEL_21;
  }
  v11 = -2147024882;
  v15 = 1856LL;
  v14 = 2147942414LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v15, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v14);
  if ( v9 )
    CoTaskMemFree(v9);
LABEL_22:
  ReleaseStgMedium(&v19);
  return v11;
}
