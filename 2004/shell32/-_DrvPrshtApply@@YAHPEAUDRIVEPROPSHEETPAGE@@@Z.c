/*
 * XREFs of ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802B3C2C
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802B39D0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180019808 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180019A1C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005D604 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18009DDBC (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     SHFusionDialogBoxParam @ 0x1800EF448 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x1802B24DC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802B3F58 (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1802B4534 (-_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180369CDC (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     CFilePropSheetPage_Create @ 0x18038633C (CFilePropSheetPage_Create.c)
 */

_BOOL8 __fastcall _DrvPrshtApply(LPARAM a1)
{
  UINT v2; // eax
  HWND v3; // rcx
  _OWORD *v4; // r13
  _OWORD *v5; // r15
  INT_PTR v6; // r14
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdi
  char *v10; // rdx
  CFilePropSheetPage *v11; // rbx
  CFilePropSheetPage *v12; // rdi
  int v13; // eax
  __int64 v14; // xmm1_8
  HWND DlgItem; // rbx
  BOOL v17; // r14d
  CMountPoint *v18; // rdi
  int (__fastcall *v19)(CMountPoint *, HWND, WCHAR *); // rbx
  HWND Parent; // rax
  CFilePropSheetPage *v21[2]; // [rsp+38h] [rbp-59h] BYREF
  WCHAR szVolumeName[56]; // [rsp+48h] [rbp-49h] BYREF

  v2 = IsDlgButtonChecked(*(HWND *)(a1 + 128), 13105);
  v3 = *(HWND *)(a1 + 128);
  *(_DWORD *)(a1 + 196) = v2 == 1;
  v4 = (_OWORD *)(a1 + 180);
  v5 = (_OWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 192) = IsDlgButtonChecked(v3, 13158) == 1;
  if ( memcmp_0((const void *)(a1 + 152), (const void *)(a1 + 180), 0x1CuLL) )
  {
    v6 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x420, *(HWND *)(a1 + 128), (DLGPROC)DriveAttribsDlgProc, a1);
    if ( !v6 )
      return 0LL;
    if ( (int)CFilePropSheetPage_Create(v21) < 0 )
    {
      v6 = 0LL;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 112);
      if ( *(_DWORD *)(a1 + 220) )
      {
        memset_0(szVolumeName, 0, 0x64uLL);
        GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(v9 + 8), szVolumeName, 0x32u);
        v10 = (char *)szVolumeName;
      }
      else
      {
        v10 = *(char **)(v9 + 8);
      }
      v11 = v21[0];
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
        (void **)v21[0] + 3,
        v10,
        v7,
        v8);
      if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v11, v21) >= 0 )
      {
        v12 = v21[0];
        *((_QWORD *)v11 + 2) = *(_QWORD *)(a1 + 128);
        *(_OWORD *)((char *)v11 + 1304) = *v5;
        *((_QWORD *)v11 + 165) = *(_QWORD *)(a1 + 168);
        *((_DWORD *)v11 + 332) = *(_DWORD *)(a1 + 176);
        *(_OWORD *)((char *)v11 + 1332) = *v4;
        *(_QWORD *)((char *)v11 + 1348) = *(_QWORD *)(a1 + 196);
        *((_DWORD *)v11 + 339) = *(_DWORD *)(a1 + 204);
        *((_DWORD *)v12 + 165) = *(_DWORD *)(a1 + 208);
        *((_QWORD *)v12 + 83) = *(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) - *(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL);
        *((_DWORD *)v11 + 11) = *(_DWORD *)(a1 + 212);
        *((_DWORD *)v11 + 324) = *(_DWORD *)(a1 + 216);
        *((_DWORD *)v11 + 325) = 1;
        v6 = (int)CFilePropSheetPage::ApplySingleFileAttributes(v11);
        _DrvPrshtCreateSizeThread((struct DRIVEPROPSHEETPAGE *)a1);
        _DrvPrshtSetDriveType(*(HWND *)(a1 + 128), *(struct CDriveProps **)(a1 + 112));
        if ( v6 )
        {
          v13 = *(_DWORD *)(a1 + 204);
          v14 = *(_QWORD *)(a1 + 196);
          *v5 = *v4;
          *(_QWORD *)(a1 + 168) = v14;
          *(_DWORD *)(a1 + 176) = v13;
        }
        CFolderContentsInfo::Release(v12);
      }
      CFilePropSheetPage::Release(v11);
    }
    if ( !v6 )
      return 0LL;
  }
  DlgItem = GetDlgItem(*(HWND *)(a1 + 128), 14401);
  v17 = 1;
  if ( (unsigned int)SendMessageW(DlgItem, 0xB8u, 0LL, 0LL) )
  {
    v17 = 0;
    GetWindowTextW(DlgItem, szVolumeName, 33);
    if ( (int)CMountPoint::GetMountPoint(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL), 1u, v21) >= 0 )
    {
      v18 = v21[0];
      v19 = *(int (__fastcall **)(CMountPoint *, HWND, WCHAR *))(*(_QWORD *)v21[0] + 128LL);
      Parent = GetParent(*(HWND *)(a1 + 128));
      v17 = v19(v18, Parent, szVolumeName) >= 0;
      CMountPoint::Release(v18);
    }
  }
  return v17;
}
