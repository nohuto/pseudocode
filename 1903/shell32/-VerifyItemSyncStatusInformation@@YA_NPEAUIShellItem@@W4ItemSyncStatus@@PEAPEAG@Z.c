/*
 * XREFs of ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x1803C3310
 * Callers:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180017574 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?v_EnableCommand@CErrorResolutionVerb@@MEAAXPEAUIShellItemArray@@_NPEAK@Z @ 0x1803C1CB0 (-v_EnableCommand@CErrorResolutionVerb@@MEAAXPEAUIShellItemArray@@_NPEAK@Z.c)
 * Callees:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1803C2AF4 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 */

bool __fastcall VerifyItemSyncStatusInformation(struct IShellItem *a1, int a2, _QWORD *a3)
{
  char v3; // bl
  int v4; // ecx
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( (int)GetItemSyncStatusInformation(a1, 0LL, 5, &v6, a3) >= 0 )
  {
    v4 = v6;
    if ( ((v6 - 4) & 0xFFFFFFFD) == 0 )
      v4 = 5;
    return v4 == 5;
  }
  return v3;
}
