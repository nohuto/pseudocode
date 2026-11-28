/*
 * XREFs of ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180395FC0
 * Callers:
 *     ?BindToStorage@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180396070 (-BindToStorage@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x180398D20 (-_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x180398EE0 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1803993FC (-_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     ?_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z @ 0x18039945C (-_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CFolderShortcut::BindToObject(
        struct IUnknown *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ShouldResolveOnBindToObject; // eax
  int Folder; // ebx
  struct IBindCtx *v11; // [rsp+30h] [rbp-38h] BYREF

  v11 = a3;
  ShouldResolveOnBindToObject = CFolderShortcut::_ShouldResolveOnBindToObject((CFolderShortcut *)this, a3);
  Folder = CFolderShortcut::_GetFolder(this, ShouldResolveOnBindToObject);
  if ( Folder >= 0 )
  {
    Folder = CFolderShortcut::_PreBindCtxHelper(this, &v11);
    if ( Folder >= 0 )
    {
      Folder = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))this[20].lpVtbl->QueryInterface
                + 5))(
                 this[20].lpVtbl,
                 a2,
                 v11,
                 a4,
                 a5);
      CFolderShortcut::_CleanUpBindCtx(this, &v11);
    }
  }
  return (unsigned int)Folder;
}
