/*
 * XREFs of ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D35E8
 * Callers:
 *     ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804D34E0 (-GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180040050 (SHCreateItemWithParent.c)
 *     SHCreateDefaultContextMenu @ 0x18004DA40 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801C4BC8 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D3538 (-_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLocationContextMenu_Create @ 0x1804D8B58 (CLocationContextMenu_Create.c)
 *     Create_ContextMenuReplaceVerbs @ 0x1804EAFEC (Create_ContextMenuReplaceVerbs.c)
 */

__int64 __fastcall CLocationFolderUI::_HandleContextMenu(
        CLocationFolderUI *this,
        HWND a2,
        unsigned int a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT ContextMenuReplaceVerbs; // ebx
  DEFCONTEXTMENU *p_pdcm; // rbx
  IShellFolder v11; // rax
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rax
  unsigned int v13; // r14d
  HWND v14; // rdx
  void **ppvItem; // [rsp+20h] [rbp-E0h]
  struct IUnknown *v17; // [rsp+30h] [rbp-D0h]
  struct IDataObject *v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h]
  struct _GUID v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v23[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v24; // [rsp+C0h] [rbp-40h]
  const wchar_t *v25; // [rsp+C8h] [rbp-38h]
  const wchar_t *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  const WCHAR *v28; // [rsp+E0h] [rbp-20h]
  const WCHAR *v29; // [rsp+E8h] [rbp-18h]
  int v30; // [rsp+F0h] [rbp-10h]

  pdcm.hwnd = a2;
  pdcm.psf = (IShellFolder *)this;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  pdcm.cidl = 1;
  pdcm.apidl = a4;
  ContextMenuReplaceVerbs = SHCreateDefaultContextMenu(
                              &pdcm,
                              &GUID_000214e4_0000_0000_c000_000000000046,
                              (void **)v20.Data4);
  if ( ContextMenuReplaceVerbs >= 0 )
  {
    ContextMenuReplaceVerbs = SHCreateItemWithParent(
                                0LL,
                                (IShellFolder *)this,
                                *a4,
                                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                (void **)&v20);
    if ( ContextMenuReplaceVerbs >= 0 )
    {
      ContextMenuReplaceVerbs = CLocationContextMenu_Create(
                                  *((struct IShellItem **)this + 3),
                                  *(struct IShellItem **)&v20.Data1);
      if ( ContextMenuReplaceVerbs >= 0 )
      {
        LODWORD(pdcm.pidlFolder) = 0;
        LODWORD(pdcm.apidl) = 1;
        pdcm.psf = (IShellFolder *)L"cut";
        *(_QWORD *)&pdcm.cidl = L"cut";
        v25 = L"cut";
        p_pdcm = &pdcm;
        v26 = L"cut";
        pdcm.hwnd = (HWND)L"delete";
        v28 = L"rename";
        v29 = L"rename";
        v11.lpVtbl = *(struct IShellFolderVtbl **)this;
        pdcm.pcmcb = (IContextMenuCB *)L"delete";
        v23[0] = L"delete";
        v23[1] = L"delete";
        GetAttributesOf = v11.lpVtbl->GetAttributesOf;
        v27 = 1;
        v30 = 1;
        v24 = 0;
        v13 = 2;
        v21 = 16;
        if ( ((int (__fastcall *)(CLocationFolderUI *, _QWORD, LPCITEMIDLIST *, int *))GetAttributesOf)(
               this,
               a3,
               a4,
               &v21) >= 0
          && (v21 & 0x10) == 0 )
        {
          p_pdcm = (DEFCONTEXTMENU *)v23;
          v13 = 3;
        }
        ContextMenuReplaceVerbs = Create_ContextMenuReplaceVerbs(*(_QWORD *)v20.Data4, v19, p_pdcm, v13);
        if ( ContextMenuReplaceVerbs >= 0 )
        {
          ContextMenuReplaceVerbs = CLocationFolderUI::_GetDataObject(
                                      (struct _ITEMIDLIST_ABSOLUTE **)this,
                                      v14,
                                      a3,
                                      (struct _ITEMIDLIST_RELATIVE **)a4,
                                      (const struct _GUID *)ppvItem,
                                      (void **)&v18);
          if ( ContextMenuReplaceVerbs >= 0 )
          {
            IShellExtInit_Initialize(v17, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 2), v18, 0LL);
            ContextMenuReplaceVerbs = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v17->lpVtbl->QueryInterface)(
                                        v17,
                                        a5,
                                        a6);
            ((void (__fastcall *)(struct IDataObject *))v18->lpVtbl->Release)(v18);
          }
          ((void (__fastcall *)())v17->lpVtbl->Release)();
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v20.Data1 + 16LL))(*(_QWORD *)&v20.Data1);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20.Data4 + 16LL))(*(_QWORD *)v20.Data4);
  }
  return (unsigned int)ContextMenuReplaceVerbs;
}
