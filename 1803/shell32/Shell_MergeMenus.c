/*
 * XREFs of Shell_MergeMenus @ 0x180094A00
 * Callers:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18007ABA0 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x18007AE64 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180094970 (CDefFolderMenu_MergeMenu.c)
 *     Shell_MergeMenus @ 0x180094A00 (Shell_MergeMenus.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801665F0 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x18018CBE8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801C0920 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z @ 0x1801C2574 (-_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z.c)
 *     ?QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802CAC40 (-QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18038A6A0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x18039DA70 (-MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803A7074 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180454DF0 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180475A70 (-QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18049AB70 (-QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x1804A8B00 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x180094A00 (Shell_MergeMenus.c)
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x180097380 (-_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

UINT __stdcall Shell_MergeMenus(
        HMENU hmDst,
        HMENU hmSrc,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        ULONG uFlags)
{
  UINT MenuItemCount; // eax
  int v10; // ebx
  int i; // eax
  signed int v12; // eax
  UINT v13; // ecx
  UINT v14; // eax
  UINT v16; // ecx
  UINT v17; // eax
  HMENU PopupMenu; // rax
  UINT v19; // eax
  UINT v20; // ecx
  UINT v21; // edx
  UINT v22; // [rsp+30h] [rbp-D0h]
  signed int v24; // [rsp+3Ch] [rbp-C4h]
  HMENU hmSrca; // [rsp+50h] [rbp-B0h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  char v28; // [rsp+B0h] [rbp-50h] BYREF

  memset_0(&mii, 0, sizeof(mii));
  v22 = uIDAdjust;
  if ( !hmDst || !hmSrc )
    return v22;
  MenuItemCount = GetMenuItemCount(hmDst);
  if ( uInsert < MenuItemCount )
  {
    v10 = _SHIsMenuSeparator2(hmDst, uInsert, 0LL);
  }
  else
  {
    uInsert = MenuItemCount;
    v10 = 1;
  }
  if ( (uFlags & 1) != 0 && !v10 )
  {
    InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    v10 = 1;
  }
  for ( i = GetMenuItemCount(hmSrc); ; i = v24 )
  {
    v12 = i - 1;
    v24 = v12;
    if ( v12 < 0 )
      break;
    mii.fType = 0;
    mii.dwItemData = 0LL;
    mii.dwTypeData = (LPWSTR)&v28;
    mii.cbSize = 80;
    mii.fMask = 495;
    mii.cch = 256;
    if ( !GetMenuItemInfoW(hmSrc, v12, 1, &mii) )
      continue;
    hmSrca = mii.hSubMenu;
    if ( (mii.fType & 0x800) != 0 )
    {
      if ( mii.hSubMenu )
      {
LABEL_23:
        if ( (uFlags & 2) != 0 )
        {
          v16 = mii.wID + uIDAdjust;
          mii.wID = v16;
          if ( v16 > uIDAdjustMax )
            continue;
          v17 = v16 + 1;
          if ( v22 > v16 )
            v17 = v22;
          v22 = v17;
        }
        else
        {
          mii.fMask &= ~2u;
        }
        PopupMenu = CreatePopupMenu();
        mii.hSubMenu = PopupMenu;
        if ( !PopupMenu )
          return v22;
        v19 = Shell_MergeMenus(PopupMenu, hmSrca, 0, uIDAdjust, uIDAdjustMax, uFlags & 2);
        v20 = v22;
        if ( v22 <= v19 )
          v20 = v19;
        v10 = 0;
        v22 = v20;
        goto LABEL_15;
      }
      if ( v10 && mii.wID == -1 && (uFlags & 4) == 0 )
        continue;
      v10 = 1;
    }
    else
    {
      if ( mii.hSubMenu )
        goto LABEL_23;
      v13 = mii.wID + uIDAdjust;
      mii.wID = v13;
      if ( v13 > uIDAdjustMax )
        continue;
      v10 = 0;
      v14 = v13 + 1;
      if ( v22 > v13 )
        v14 = v22;
      v22 = v14;
    }
LABEL_15:
    if ( !InsertMenuItemW(hmDst, uInsert, 1, &mii) )
      return v22;
  }
  if ( uInsert )
  {
    if ( (unsigned int)_SHIsMenuSeparator2(hmDst, uInsert - 1, 0LL) )
    {
      if ( v10 && (uFlags & 4) == 0 )
      {
        v21 = uInsert;
LABEL_40:
        DeleteMenu(hmDst, v21, 0x400u);
      }
    }
    else if ( (uFlags & 1) != 0 && !v10 )
    {
      InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    }
  }
  else if ( v10 && (uFlags & 4) == 0 )
  {
    v21 = 0;
    goto LABEL_40;
  }
  return v22;
}
