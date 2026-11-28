/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180030350
 * Callers:
 *     <none>
 * Callees:
 *     SHAssocEnumHandlers @ 0x180014F30 (SHAssocEnumHandlers.c)
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18001D330 (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     ?ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ @ 0x18002F3D0 (-ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ @ 0x1800305C4 (--1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ @ 0x180030714 (-StartActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003315C (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     PathIsLnk @ 0x18003FCA0 (PathIsLnk.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18008D198 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  unsigned int v10; // edi
  BOOL v11; // r14d
  const WCHAR *ExtensionW; // r12
  const WCHAR *v13; // rbx
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  const WCHAR *v16; // rcx
  IEnumAssocHandlers *v17; // rbx
  HMENU PopupMenu; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+28h] [rbp-D8h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v23[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v23[0] = &OpenWithTelemetry::OpenWithMenuQueryContextMenu::`vftable';
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::StartActivity((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v23);
  v9 = (const WCHAR *)*((_QWORD *)this + 12);
  v10 = 0;
  v11 = 0;
  *((_DWORD *)this + 17) = a4;
  ExtensionW = PathFindExtensionW(v9);
  v13 = L".cmd";
  do
  {
    if ( !lstrcmpiW(ExtensionW, v13) )
      goto LABEL_20;
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v13 += v14 + 1;
  }
  while ( *v13 );
  if ( !(unsigned int)PathIsLnk(*((_QWORD *)this + 12)) )
  {
    v15 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( !v15 || StrCmpICW(v15, L".symlink") )
    {
      if ( (a6 & 0x800) == 0 )
      {
        v16 = (const WCHAR *)*((_QWORD *)this + 12);
        if ( v16 )
        {
          if ( *v16 && SHAssocEnumHandlers(v16, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler) >= 0 )
          {
            v17 = ppEnumHandler;
            v11 = IsAssocHandlerNumberMoreThan(1u, ppEnumHandler);
            ((void (__fastcall *)(IEnumAssocHandlers *))v17->lpVtbl->Release)(v17);
          }
        }
      }
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      LoadStringW(g_hinst, 5377 - v11, Buffer, 80);
      if ( v11 )
      {
        PopupMenu = CreatePopupMenu();
        *((_QWORD *)this + 7) = PopupMenu;
        if ( !PopupMenu )
        {
LABEL_18:
          v10 = 17;
          goto LABEL_19;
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
      goto LABEL_18;
    }
  }
LABEL_20:
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::ExeOrLnk((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v23);
LABEL_19:
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, 0LL);
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::~OpenWithMenuQueryContextMenu((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v23);
  return v10;
}
