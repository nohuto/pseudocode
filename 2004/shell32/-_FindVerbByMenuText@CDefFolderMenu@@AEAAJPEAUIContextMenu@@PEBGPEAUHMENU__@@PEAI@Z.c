/*
 * XREFs of ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x180230404
 * Callers:
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x180230404 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802309CC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x180230404 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 */

__int64 __fastcall CDefFolderMenu::_FindVerbByMenuText(
        CDefFolderMenu *this,
        struct IContextMenu *a2,
        const unsigned __int16 *a3,
        HMENU a4,
        unsigned int *a5)
{
  int VerbByMenuText; // ebx
  signed int v10; // edi
  struct IContextMenuVtbl *lpVtbl; // rax
  signed int v12; // edi
  HMENU hSubMenu; // rdx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String[80]; // [rsp+A0h] [rbp-60h] BYREF

  VerbByMenuText = -2147467259;
  *a5 = -1;
  v10 = 0;
  do
  {
    if ( v10 >= GetMenuItemCount(a4) )
      break;
    if ( GetMenuStringW(a4, v10, String, 80, 0x400u) )
    {
      if ( !StrCmpCW(a3, String) )
      {
        mii.cbSize = 80;
        memset_0(&mii.fMask, 0, 0x4CuLL);
        mii.fMask = 3;
        if ( GetMenuItemInfoW(a4, v10, 1024, &mii) )
        {
          VerbByMenuText = (mii.fState & 3) != 0;
          *a5 = mii.wID;
        }
      }
    }
    ++v10;
  }
  while ( VerbByMenuText < 0 );
  if ( VerbByMenuText < 0 )
  {
    lpVtbl = a2->lpVtbl;
    v16 = 0LL;
    ((void (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))lpVtbl->QueryInterface)(
      a2,
      &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
      &v16);
    v12 = 0;
    do
    {
      if ( v12 >= GetMenuItemCount(a4) )
        break;
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      if ( GetMenuItemInfoW(a4, v12, 1024, &mii) )
      {
        hSubMenu = mii.hSubMenu;
        if ( mii.hSubMenu )
        {
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64, __int64, HMENU, _QWORD, _BYTE *))(*(_QWORD *)v16 + 56LL))(
              v16,
              279LL,
              mii.hSubMenu,
              v12,
              v18);
            hSubMenu = mii.hSubMenu;
          }
          VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(this, a2, a3, hSubMenu, a5);
        }
      }
      ++v12;
    }
    while ( VerbByMenuText < 0 );
    v14 = v16;
    v16 = 0LL;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)VerbByMenuText;
}
