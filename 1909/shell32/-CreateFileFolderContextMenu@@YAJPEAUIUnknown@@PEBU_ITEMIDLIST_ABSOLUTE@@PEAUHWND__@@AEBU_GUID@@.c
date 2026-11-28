/*
 * XREFs of ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18020A088
 * Callers:
 *     SHELL32_CreateFileFolderContextMenu @ 0x18027A940 (SHELL32_CreateFileFolderContextMenu.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x1800894A0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180209C38 (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18020B71C (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateFileFolderContextMenu(
        struct IUnknown *a1,
        const ITEMIDLIST *a2,
        HWND a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT v8; // edi
  CDefBackgroundMenuCB *v9; // rax
  const struct _GUID *v10; // rdx
  IContextMenuCB *v11; // rbx
  IShellFolder *v13; // [rsp+20h] [rbp-51h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF

  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellFolder **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v13);
  if ( v8 >= 0 )
  {
    v9 = (CDefBackgroundMenuCB *)DirectUI::HAllocAndZero((DirectUI *)0x18);
    if ( v9 )
      v11 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(v9, a2);
    else
      v11 = 0LL;
    if ( v11 )
    {
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.psf = v13;
      pdcm.hwnd = a3;
      pdcm.pcmcb = v11;
      pdcm.pidlFolder = a2;
      v8 = SetAssociationInfoForBackgroundMenu(a2, v10, (void **)&pdcm.punkAssociationInfo);
      if ( v8 >= 0 )
        v8 = SHCreateDefaultContextMenu(&pdcm, a4, ppv);
      ((void (__fastcall *)(IContextMenuCB *))v11->lpVtbl->Release)(v11);
    }
    else
    {
      v8 = -2147024882;
    }
    ((void (__fastcall *)(IShellFolder *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)v8;
}
