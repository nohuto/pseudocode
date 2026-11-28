/*
 * XREFs of ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1801FB6EC
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem @ 0x18027AAD0 (SHELL32_HandleUnrecognizedFileSystem.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E350 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18042F058 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18004596C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800DDEC4 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800DFF54 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     WPP_SF_S @ 0x1801BA110 (WPP_SF_S.c)
 *     GoModal @ 0x1801F61AC (GoModal.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x1801FE74C (-_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z.c)
 *     SHFormatDrive @ 0x1801FFB40 (SHFormatDrive.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x18031E878 (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1804041E4 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     TaskDialogIndirect @ 0x180530528 (TaskDialogIndirect.c)
 */

__int64 __fastcall HandleUnrecognizedFileSystem(HWND hwnd, struct IUnknown *a2, char a3, struct CMountPoint *a4)
{
  int IsLocalUnsupportedFileSystem; // esi
  unsigned int v9; // r9d
  int IsBitLockerLocked; // ebx
  CMountPoint *v11; // rcx
  char v12; // dl
  unsigned int v13; // r13d
  unsigned int v14; // ebx
  bool v15; // zf
  BOOL v16; // ebx
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 v21[16]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v23[256]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR RootPathName[264]; // [rsp+510h] [rbp+410h] BYREF

  IsLocalUnsupportedFileSystem = 1;
  if ( (int)CMountPoint::GetLocalMountPoint(a4, (struct CMtPtLocal **)pszRoot) < 0
    || (IsBitLockerLocked = CMtPtLocal::IsBitLockerLocked(*(CMtPtLocal **)pszRoot),
        CMountPoint::Release(v11),
        !IsBitLockerLocked) )
  {
    IsLocalUnsupportedFileSystem = _GetIsLocalUnsupportedFileSystem(a4, &pnButton, v21, v9);
    if ( IsLocalUnsupportedFileSystem >= 0 )
    {
      v12 = a3;
      if ( (unsigned int)(a3 - 65) > 0x19 )
        v12 = a3 - 32;
      v13 = v12;
      v14 = v12 - 65;
      PathBuildRootW(pszRoot, v14);
      pszRoot[1] = 0;
      if ( pnButton )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_c8a5f46892df3c4ce76b501401749111_Traceguids,
            v21);
        }
        ShellMessageBoxW(g_hinst, hwnd, (LPCWSTR)0x704C, (LPCWSTR)0x107B, 0x40u, v21, pszRoot);
      }
      else if ( (int)StringCchCopyW((char *)RootPathName, 260LL, (char *)a4 + 52) >= 0
             && CMountPoint::IsDriveLetter(RootPathName)
             && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
             && GetLastError() == 1005 )
      {
        GoModal((__int64)hwnd, (__int64)a2, 1LL);
        LoadStringW(g_hinst, 0x1001u, Buffer, 256);
        StringCchPrintfW(v23, 256LL, Buffer, v13);
        memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.cbSize = 160;
        pTaskConfig.pszMainInstruction = v23;
        pTaskConfig.hwndParent = hwnd;
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&unk_1805FE6C8;
        pTaskConfig.pszWindowTitle = (PCWSTR)4125;
        pTaskConfig.pszContent = (PCWSTR)4124;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.nDefaultButton = 6;
        TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
        GoModal((__int64)hwnd, (__int64)a2, 0LL);
        if ( pnButton == 6 )
        {
          GoModal((__int64)hwnd, (__int64)a2, 1LL);
          if ( DriveType(v14) == 5 )
            v15 = (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(hwnd, v14, 0LL) == 0;
          else
            v15 = ((SHFormatDrive(hwnd, v14, 0xFFFFu, 0) + 3) & 0xFFFFFFFD) == 0;
          v16 = v15;
          GoModal((__int64)hwnd, (__int64)a2, 0LL);
          if ( v16 )
          {
            GoModal((__int64)hwnd, (__int64)a2, 1LL);
            LoadStringW(g_hinst, 0x100Au, Buffer, 256);
            StringCchPrintfW(v23, 256LL, Buffer, pszRoot);
            memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.cbSize = 160;
            pTaskConfig.pszMainInstruction = v23;
            pTaskConfig.hwndParent = hwnd;
            pTaskConfig.pszWindowTitle = (PCWSTR)4219;
            pTaskConfig.pszContent = (PCWSTR)4107;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.nDefaultButton = 8;
            TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
            GoModal((__int64)hwnd, (__int64)a2, 0LL);
            return (unsigned int)-2147467259;
          }
          else
          {
            return 0;
          }
        }
      }
    }
  }
  return (unsigned int)IsLocalUnsupportedFileSystem;
}
