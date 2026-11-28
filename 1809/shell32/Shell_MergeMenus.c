/*
 * XREFs of Shell_MergeMenus @ 0x18004C9F0
 * Callers:
 *     CDefFolderMenu_MergeMenu @ 0x18004C640 (CDefFolderMenu_MergeMenu.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18004C6D8 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     Shell_MergeMenus @ 0x18004C9F0 (Shell_MergeMenus.c)
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x1800C4974 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801AA1F0 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D1834 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180208250 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z @ 0x18020A100 (-_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z.c)
 *     ?QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180328D60 (-QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803F7E60 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x18040AA90 (-MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180410A98 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804C7F70 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804EA3C0 (-QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180512430 (-QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180521820 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x18004C9F0 (Shell_MergeMenus.c)
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x18004CF30 (-_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

UINT __stdcall Shell_MergeMenus(
        HMENU hmDst,
        HMENU hmSrc,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        ULONG uFlags)
{
  UINT v10; // r14d
  UINT MenuItemCount; // eax
  int v12; // ebx
  ULONG v13; // r12d
  signed int v14; // r13d
  HMENU hSubMenu; // r12
  UINT v16; // ecx
  UINT v18; // ecx
  HMENU PopupMenu; // rax
  UINT v20; // eax
  UINT v21; // edx
  UINT v23; // [rsp+34h] [rbp-CCh]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(&mii, 0, sizeof(mii));
  v10 = uIDAdjust;
  if ( hmDst && hmSrc )
  {
    MenuItemCount = GetMenuItemCount(hmDst);
    if ( uInsert < MenuItemCount )
    {
      v12 = _SHIsMenuSeparator2(hmDst, uInsert, 0LL);
    }
    else
    {
      uInsert = MenuItemCount;
      v12 = 1;
    }
    v13 = uFlags & 1;
    if ( (uFlags & 1) != 0 && !v12 )
    {
      InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
      v12 = 1;
    }
    v14 = GetMenuItemCount(hmSrc) - 1;
    if ( v14 >= 0 )
    {
      while ( 1 )
      {
        mii.fType = 0;
        mii.dwItemData = 0LL;
        mii.dwTypeData = (LPWSTR)&v26;
        v23 = v10;
        mii.cbSize = 80;
        mii.fMask = 495;
        mii.cch = 256;
        if ( !GetMenuItemInfoW(hmSrc, v14, 1, &mii) )
          goto LABEL_14;
        hSubMenu = mii.hSubMenu;
        if ( (mii.fType & 0x800) != 0 )
        {
          if ( !mii.hSubMenu )
          {
            if ( !v12 || mii.wID != -1 || (uFlags & 4) != 0 )
            {
              v12 = 1;
              goto LABEL_13;
            }
            goto LABEL_14;
          }
        }
        else if ( !mii.hSubMenu )
        {
          v16 = mii.wID + uIDAdjust;
          mii.wID = v16;
          if ( v16 <= uIDAdjustMax )
          {
            v12 = 0;
            v10 = v16 + 1;
            if ( v23 > v16 )
              v10 = v23;
LABEL_13:
            if ( !InsertMenuItemW(hmDst, uInsert, 1, &mii) )
              return v10;
            goto LABEL_14;
          }
          goto LABEL_14;
        }
        if ( (uFlags & 2) == 0 )
        {
          mii.fMask &= ~2u;
LABEL_26:
          PopupMenu = CreatePopupMenu();
          mii.hSubMenu = PopupMenu;
          if ( !PopupMenu )
            return v10;
          v20 = Shell_MergeMenus(PopupMenu, hSubMenu, 0, uIDAdjust, uIDAdjustMax, uFlags & 2);
          if ( v10 <= v20 )
            v10 = v20;
          v12 = 0;
          goto LABEL_13;
        }
        v18 = mii.wID + uIDAdjust;
        mii.wID = v18;
        if ( v18 <= uIDAdjustMax )
        {
          v10 = v18 + 1;
          if ( v23 > v18 )
            v10 = v23;
          goto LABEL_26;
        }
LABEL_14:
        if ( --v14 < 0 )
        {
          v13 = uFlags & 1;
          break;
        }
      }
    }
    if ( uInsert )
    {
      if ( (unsigned int)_SHIsMenuSeparator2(hmDst, uInsert - 1, 0LL) )
      {
        if ( v12 && (uFlags & 4) == 0 )
        {
          v21 = uInsert;
          goto LABEL_38;
        }
      }
      else if ( v13 && !v12 )
      {
        InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
      }
    }
    else if ( v12 && (uFlags & 4) == 0 )
    {
      v21 = 0;
LABEL_38:
      DeleteMenu(hmDst, v21, 0x400u);
    }
  }
  return v10;
}
