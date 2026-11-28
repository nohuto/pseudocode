/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180087420
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18001FA78 (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     PathIsLnk @ 0x180024880 (PathIsLnk.c)
 *     SHAssocEnumHandlers @ 0x180027540 (SHAssocEnumHandlers.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithMenu::QueryContextMenu(
        COpenWithMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        __int16 a6)
{
  BOOL v7; // esi
  const WCHAR *ExtensionW; // r14
  const WCHAR *v12; // rbx
  __int64 v13; // rax
  const WCHAR *v14; // rcx
  const WCHAR *v15; // rcx
  IEnumAssocHandlers *v16; // rbx
  HMENU PopupMenu; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+20h] [rbp-E0h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[80]; // [rsp+80h] [rbp-80h] BYREF

  *((_DWORD *)this + 17) = a4;
  v7 = 0;
  ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 12));
  v12 = L".cmd";
  do
  {
    if ( !lstrcmpiW(ExtensionW, v12) )
      return 0LL;
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v12 += v13 + 1;
  }
  while ( *v12 );
  if ( !(unsigned int)PathIsLnk(*((const WCHAR **)this + 12)) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( !v14 || StrCmpICW(v14, L".symlink") )
    {
      if ( (a6 & 0x800) == 0 )
      {
        v15 = (const WCHAR *)*((_QWORD *)this + 12);
        if ( v15 )
        {
          if ( *v15 )
          {
            if ( SHAssocEnumHandlers(v15, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler) >= 0 )
            {
              v16 = ppEnumHandler;
              v7 = IsAssocHandlerNumberMoreThan(1u, ppEnumHandler);
              ((void (__fastcall *)(IEnumAssocHandlers *))v16->lpVtbl->Release)(v16);
            }
          }
        }
      }
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      LoadStringW(g_hinst, 5377 - v7, Buffer, 80);
      if ( v7 )
      {
        PopupMenu = CreatePopupMenu();
        *((_QWORD *)this + 7) = PopupMenu;
        if ( !PopupMenu )
          return 17LL;
        *(_QWORD *)&mi.fMask = 50LL;
        mi.wID = a4 + 2;
        mi.dwTypeData = Buffer;
        *((_DWORD *)this + 16) = 1;
        InsertMenuItemW(PopupMenu, 0, 1, &mi);
        mi.hSubMenu = (HMENU)*((_QWORD *)this + 7);
        *(_QWORD *)&mi.fMask = 22LL;
      }
      else
      {
        *(_QWORD *)&mi.fMask = 50LL;
      }
      mi.wID = a4;
      mi.dwTypeData = Buffer;
      InsertMenuItemW(a2, a3, 1, &mi);
      return 17LL;
    }
  }
  return 0LL;
}
