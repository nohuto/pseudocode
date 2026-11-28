/*
 * XREFs of ?_DrvPrshtSetDiskCleanup@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802841C8
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802840A4 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x180281454 (-CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z.c)
 */

void __fastcall _DrvPrshtSetDiskCleanup(struct DRIVEPROPSHEETPAGE *a1)
{
  BOOL v2; // esi
  HWND DlgItem; // rax
  HWND v4; // rax

  v2 = CanTheDriveBeCleanedUp(*((struct CDriveProps **)a1 + 14)) != 0;
  DlgItem = GetDlgItem(*((HWND *)a1 + 16), 14428);
  ShowWindow(DlgItem, v2 ? 5 : 0);
  v4 = GetDlgItem(*((HWND *)a1 + 16), 14428);
  EnableWindow(v4, v2);
}
