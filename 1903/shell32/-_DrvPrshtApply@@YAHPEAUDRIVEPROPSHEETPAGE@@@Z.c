/*
 * XREFs of ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802844D0
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180284270 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180016F90 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180017150 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180035AA4 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005C84C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18009EE10 (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHFusionDialogBoxParam @ 0x1800F99E0 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180282DEC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802847F8 (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180284DA8 (-_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180336B4C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     CFilePropSheetPage_Create @ 0x180353738 (CFilePropSheetPage_Create.c)
 */

_BOOL8 __fastcall _DrvPrshtApply(LPARAM a1)
{
  UINT v2; // eax
  HWND v3; // rcx
  _OWORD *v4; // r13
  _OWORD *v5; // r15
  INT_PTR v6; // r14
  __int64 v7; // rdi
  WCHAR *v8; // rdx
  CFilePropSheetPage *v9; // rbx
  CFilePropSheetPage *v10; // rdi
  int v11; // eax
  __int64 v12; // xmm1_8
  HWND DlgItem; // rbx
  BOOL v15; // r14d
  CMountPoint *v16; // rdi
  __int64 v17; // rbx
  HWND Parent; // rax
  CFilePropSheetPage *v19[2]; // [rsp+38h] [rbp-59h] BYREF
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
    if ( (int)CFilePropSheetPage_Create(v19) < 0 )
    {
      v6 = 0LL;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 112);
      if ( *(_DWORD *)(a1 + 220) )
      {
        memset_0(szVolumeName, 0, 0x64uLL);
        GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(v7 + 8), szVolumeName, 0x32u);
        v8 = szVolumeName;
      }
      else
      {
        v8 = *(WCHAR **)(v7 + 8);
      }
      v9 = v19[0];
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
        (_QWORD *)v19[0] + 3,
        (__int64)v8);
      if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v9, v19) >= 0 )
      {
        v10 = v19[0];
        *((_QWORD *)v9 + 2) = *(_QWORD *)(a1 + 128);
        *(_OWORD *)((char *)v9 + 1304) = *v5;
        *((_QWORD *)v9 + 165) = *(_QWORD *)(a1 + 168);
        *((_DWORD *)v9 + 332) = *(_DWORD *)(a1 + 176);
        *(_OWORD *)((char *)v9 + 1332) = *v4;
        *(_QWORD *)((char *)v9 + 1348) = *(_QWORD *)(a1 + 196);
        *((_DWORD *)v9 + 339) = *(_DWORD *)(a1 + 204);
        *((_DWORD *)v10 + 165) = *(_DWORD *)(a1 + 208);
        *((_QWORD *)v10 + 83) = *(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) - *(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL);
        *((_DWORD *)v9 + 11) = *(_DWORD *)(a1 + 212);
        *((_DWORD *)v9 + 324) = *(_DWORD *)(a1 + 216);
        *((_DWORD *)v9 + 325) = 1;
        v6 = (int)CFilePropSheetPage::ApplySingleFileAttributes(v9);
        _DrvPrshtCreateSizeThread((struct DRIVEPROPSHEETPAGE *)a1);
        _DrvPrshtSetDriveType(*(HWND *)(a1 + 128), *(struct CDriveProps **)(a1 + 112));
        if ( v6 )
        {
          v11 = *(_DWORD *)(a1 + 204);
          v12 = *(_QWORD *)(a1 + 196);
          *v5 = *v4;
          *(_QWORD *)(a1 + 168) = v12;
          *(_DWORD *)(a1 + 176) = v11;
        }
        CFolderContentsInfo::Release(v10);
      }
      CFilePropSheetPage::Release(v9);
    }
    if ( !v6 )
      return 0LL;
  }
  DlgItem = GetDlgItem(*(HWND *)(a1 + 128), 14401);
  v15 = 1;
  if ( (unsigned int)SendMessageW(DlgItem, 0xB8u, 0LL, 0LL) )
  {
    v15 = 0;
    GetWindowTextW(DlgItem, szVolumeName, 33);
    if ( (int)CMountPoint::GetMountPoint(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL), 1u, v19) >= 0 )
    {
      v16 = v19[0];
      v17 = *(_QWORD *)v19[0];
      Parent = GetParent(*(HWND *)(a1 + 128));
      v15 = (*(int (__fastcall **)(CMountPoint *, HWND, WCHAR *))(v17 + 128))(v16, Parent, szVolumeName) >= 0;
      CMountPoint::Release(v16);
    }
  }
  return v15;
}
