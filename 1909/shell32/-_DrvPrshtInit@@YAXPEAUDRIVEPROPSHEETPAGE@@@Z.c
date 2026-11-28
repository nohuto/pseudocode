/*
 * XREFs of ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802840A4
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802839E0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x18001E814 (--0CGraphicsInit@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801AC340 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180283F68 (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDiskCleanup@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802841C8 (-_DrvPrshtSetDiskCleanup@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180284260 (-_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180284370 (-_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180284518 (-_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1802845A4 (-_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180284864 (-_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 */

void __fastcall _DrvPrshtInit(struct DRIVEPROPSHEETPAGE *a1)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rsi
  CGraphicsInit *v4; // rax
  HWND v5; // rdi
  HICON v6; // [rsp+20h] [rbp-18h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  v4 = (CGraphicsInit *)DirectUI::HAllocAndZero((DirectUI *)8);
  if ( v4 )
    v4 = CGraphicsInit::CGraphicsInit(v4);
  *((_QWORD *)a1 + 13) = v4;
  _DrvPrshtCreateSizeThread(a1);
  *((_DWORD *)a1 + 34) = 0;
  _DrvPrshtSetDriveAttributes(a1);
  v5 = (HWND)*((_QWORD *)a1 + 16);
  if ( (***((int (__fastcall ****)(_QWORD, HICON *))a1 + 14))(*((_QWORD *)a1 + 14), &v6) >= 0 )
    ReplaceDlgIcon(v5, 14400, (WPARAM)v6);
  _DrvPrshtSetFileSystem(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetVolumeLabel(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveType(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveText(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDiskCleanup(a1);
  SetCursor(v3);
}
