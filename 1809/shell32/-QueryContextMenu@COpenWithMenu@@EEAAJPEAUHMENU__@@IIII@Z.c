/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800A2990
 * Callers:
 *     <none>
 * Callees:
 *     SHAssocEnumHandlers @ 0x18000FD30 (SHAssocEnumHandlers.c)
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18001815C (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     PathIsLnk @ 0x18005287C (PathIsLnk.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180062134 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ??1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ @ 0x1800A2C0C (--1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ @ 0x1800A2C38 (-StartActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800ABDFC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ @ 0x1800CC1C4 (-ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithMenu::QueryContextMenu(
        COpenWithMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        __int16 a6)
{
  const WCHAR *v9; // rcx
  unsigned int v10; // r14d
  BOOL v11; // r15d
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v13; // rbx
  __int64 v14; // rax
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rcx
  IEnumAssocHandlers *v18; // rbx
  UINT v19; // edx
  HMENU PopupMenu; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+28h] [rbp-D8h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v25[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"OpenWithMenuQueryContextMenu");
  v25[0] = &OpenWithTelemetry::OpenWithMenuQueryContextMenu::`vftable';
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::StartActivity((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v25);
  v9 = (const WCHAR *)*((_QWORD *)this + 12);
  v10 = 0;
  v11 = 0;
  *((_DWORD *)this + 17) = a4;
  ExtensionW = PathFindExtensionW(v9);
  v13 = L".cmd";
  do
  {
    if ( !lstrcmpiW(ExtensionW, v13) )
      goto LABEL_22;
    v14 = -1LL;
    while ( v13[++v14] != 0 )
      ;
    v13 += v14 + 1;
  }
  while ( *v13 );
  if ( !(unsigned int)PathIsLnk(*((const WCHAR **)this + 12)) )
  {
    v16 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( !v16 || StrCmpICW(v16, L".symlink") )
    {
      if ( (a6 & 0x800) == 0 )
      {
        v17 = (const WCHAR *)*((_QWORD *)this + 12);
        if ( v17 )
        {
          if ( *v17 && SHAssocEnumHandlers(v17, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler) >= 0 )
          {
            v18 = ppEnumHandler;
            v11 = IsAssocHandlerNumberMoreThan(1u, ppEnumHandler);
            ((void (__fastcall *)(IEnumAssocHandlers *))v18->lpVtbl->Release)(v18);
          }
        }
      }
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      if ( v11 )
        v19 = 5376;
      else
        v19 = 5377;
      LoadStringW(g_hinst, v19, Buffer, 80);
      if ( v11 )
      {
        PopupMenu = CreatePopupMenu();
        *((_QWORD *)this + 7) = PopupMenu;
        if ( !PopupMenu )
        {
LABEL_20:
          v10 = 17;
          goto LABEL_21;
        }
        *((_DWORD *)this + 16) = 1;
        mi.wID = a4 + 2;
        *(_QWORD *)&mi.fMask = 50LL;
        mi.dwTypeData = Buffer;
        InsertMenuItemW(PopupMenu, 0, 1, &mi);
        mi.hSubMenu = (HMENU)*((_QWORD *)this + 7);
        *(_QWORD *)&mi.fMask = 22LL;
      }
      else
      {
        *(_QWORD *)&mi.fMask = 50LL;
      }
      mi.dwTypeData = Buffer;
      mi.wID = a4;
      InsertMenuItemW(a2, a3, 1, &mi);
      goto LABEL_20;
    }
  }
LABEL_22:
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::ExeOrLnk((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v25);
LABEL_21:
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v25, 0LL);
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::~OpenWithMenuQueryContextMenu((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v25);
  return v10;
}
