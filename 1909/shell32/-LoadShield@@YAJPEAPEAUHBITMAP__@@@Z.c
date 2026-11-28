/*
 * XREFs of ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1800221B0
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800ACB80 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D4BB0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180383130 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x180391FA8 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1804E9AE8 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18002224C (CreateBitmapFromIcon.c)
 *     LoadIconWithScaleDown @ 0x1800C2594 (LoadIconWithScaleDown.c)
 */

__int64 __fastcall LoadShield(HBITMAP *a1)
{
  int SystemMetrics; // ebx
  HRESULT BitmapFromIcon; // ebx
  int v5; // [rsp+44h] [rbp+Ch]
  HICON hIcon; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  SystemMetrics = GetSystemMetrics(49);
  v5 = GetSystemMetrics(50);
  BitmapFromIcon = LoadIconWithScaleDown(0LL, (PCWSTR)0x4E, SystemMetrics, v5, &hIcon);
  if ( BitmapFromIcon >= 0 )
  {
    BitmapFromIcon = CreateBitmapFromIcon(hIcon, (__int64)a1);
    DestroyIcon(hIcon);
  }
  return (unsigned int)BitmapFromIcon;
}
