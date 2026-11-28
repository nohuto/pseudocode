/*
 * XREFs of ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x1801C1520
 * Callers:
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x1801C1520 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1801C1980 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x1801C1520 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 */

__int64 __fastcall CDefFolderMenu::_FindVerbByMenuText(
        CDefFolderMenu *this,
        struct IContextMenu *a2,
        const unsigned __int16 *a3,
        HMENU a4,
        unsigned int *a5)
{
  int VerbByMenuText; // ebx
  signed int v7; // edi
  signed int v8; // edi
  HMENU hSubMenu; // rdx
  __int64 v10; // rcx
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[16]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR String[80]; // [rsp+C0h] [rbp-40h] BYREF

  VerbByMenuText = -2147467259;
  *a5 = -1;
  v7 = 0;
  do
  {
    if ( v7 >= GetMenuItemCount(a4) )
      break;
    if ( GetMenuStringW(a4, v7, String, 80, 0x400u) )
    {
      if ( !StrCmpCW(a3, String) )
      {
        mii.cbSize = 80;
        memset_0(&mii.fMask, 0, 0x4CuLL);
        mii.fMask = 3;
        if ( GetMenuItemInfoW(a4, v7, 1024, &mii) )
        {
          VerbByMenuText = (mii.fState & 3) != 0;
          *a5 = mii.wID;
        }
      }
    }
    ++v7;
  }
  while ( VerbByMenuText < 0 );
  if ( VerbByMenuText < 0 )
  {
    v15 = 0LL;
    ((void (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
      &v15);
    v8 = 0;
    do
    {
      if ( v8 >= GetMenuItemCount(a4) )
        break;
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      if ( GetMenuItemInfoW(a4, v8, 1024, &mii) )
      {
        hSubMenu = mii.hSubMenu;
        if ( mii.hSubMenu )
        {
          if ( v15 )
          {
            (*(void (__fastcall **)(__int64, __int64, HMENU, _QWORD, _BYTE *))(*(_QWORD *)v15 + 56LL))(
              v15,
              279LL,
              mii.hSubMenu,
              v8,
              v17);
            hSubMenu = mii.hSubMenu;
          }
          VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(this, a2, a3, hSubMenu, a5);
        }
      }
      ++v8;
    }
    while ( VerbByMenuText < 0 );
    v10 = v15;
    v15 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)VerbByMenuText;
}
