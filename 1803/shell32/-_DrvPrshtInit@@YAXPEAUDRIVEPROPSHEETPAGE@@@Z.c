/*
 * XREFs of ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180234DB4
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180234770 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x18001A7E4 (--0CGraphicsInit@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801669B0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x18023249C (-CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180234C8C (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180234F20 (-_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180235004 (-_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180235194 (-_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180235214 (-_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180235480 (-_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 */

void __fastcall _DrvPrshtInit(struct DRIVEPROPSHEETPAGE *a1)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rbp
  CGraphicsInit *v4; // rax
  BOOL v5; // esi
  CGraphicsInit *v6; // rax
  HWND v7; // rbx
  HWND DlgItem; // rax
  HWND v9; // rax
  HICON v10; // [rsp+20h] [rbp-18h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  v4 = (CGraphicsInit *)DirectUI::HAllocAndZero((DirectUI *)8);
  v5 = 0;
  if ( v4 )
    v6 = CGraphicsInit::CGraphicsInit(v4);
  else
    v6 = 0LL;
  *((_QWORD *)a1 + 13) = v6;
  _DrvPrshtCreateSizeThread(a1);
  *((_DWORD *)a1 + 34) = 0;
  _DrvPrshtSetDriveAttributes(a1);
  v7 = (HWND)*((_QWORD *)a1 + 16);
  if ( (***((int (__fastcall ****)(_QWORD, HICON *))a1 + 14))(*((_QWORD *)a1 + 14), &v10) >= 0 )
    ReplaceDlgIcon(v7, 14400, (WPARAM)v10);
  _DrvPrshtSetFileSystem(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetVolumeLabel(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveType(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveText(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  if ( CanTheDriveBeCleanedUp(*((struct CDriveProps **)a1 + 14)) )
    v5 = 1;
  DlgItem = GetDlgItem(*((HWND *)a1 + 16), 14428);
  ShowWindow(DlgItem, v5 ? 5 : 0);
  v9 = GetDlgItem(*((HWND *)a1 + 16), 14428);
  EnableWindow(v9, v5);
  SetCursor(v3);
}
