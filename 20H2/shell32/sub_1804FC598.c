/*
 * XREFs of sub_1804FC598 @ 0x1804FC598
 * Callers:
 *     sub_1804FC490 @ 0x1804FC490 (sub_1804FC490.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAD80 @ 0x1801EAD80 (sub_1801EAD80.c)
 *     sub_1804FC4E8 @ 0x1804FC4E8 (sub_1804FC4E8.c)
 *     sub_180501930 @ 0x180501930 (sub_180501930.c)
 *     sub_180514680 @ 0x180514680 (sub_180514680.c)
 */

__int64 __fastcall sub_1804FC598(
        IShellFolder *psfParent,
        HWND a2,
        unsigned int a3,
        LPCITEMIDLIST *a4,
        const IID *a5,
        __int64 *a6)
{
  HRESULT v9; // ebx
  __int64 v10; // r8
  DEFCONTEXTMENU *p_pdcm; // rbx
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rax
  int v14; // r14d
  __int64 v15; // rdx
  int ppvItem; // [rsp+20h] [rbp-E0h]
  void **ppvItema; // [rsp+20h] [rbp-E0h]
  __int64 (__fastcall ***v19)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  void *v22; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v26[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v27; // [rsp+C0h] [rbp-40h]
  const wchar_t *v28; // [rsp+C8h] [rbp-38h]
  const wchar_t *v29; // [rsp+D0h] [rbp-30h]
  int v30; // [rsp+D8h] [rbp-28h]
  const WCHAR *v31; // [rsp+E0h] [rbp-20h]
  const WCHAR *v32; // [rsp+E8h] [rbp-18h]
  int v33; // [rsp+F0h] [rbp-10h]

  pdcm.hwnd = a2;
  pdcm.psf = psfParent;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  pdcm.cidl = 1;
  pdcm.apidl = a4;
  v9 = SHCreateDefaultContextMenu(&pdcm, &stru_1805F4A18, &ppv);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemWithParent(0LL, psfParent, *a4, &stru_1805F46A0, &v22);
    if ( v9 >= 0 )
    {
      v9 = sub_180501930(psfParent[3].lpVtbl, v22, v10, &v21);
      if ( v9 >= 0 )
      {
        LODWORD(pdcm.pidlFolder) = 0;
        LODWORD(pdcm.apidl) = 1;
        pdcm.psf = (IShellFolder *)L"cut";
        *(_QWORD *)&pdcm.cidl = L"cut";
        v28 = L"cut";
        p_pdcm = &pdcm;
        v29 = L"cut";
        pdcm.hwnd = (HWND)L"delete";
        v31 = L"rename";
        v32 = L"rename";
        lpVtbl = psfParent->lpVtbl;
        pdcm.pcmcb = (IContextMenuCB *)L"delete";
        v26[0] = L"delete";
        v26[1] = L"delete";
        GetAttributesOf = lpVtbl->GetAttributesOf;
        v30 = 1;
        v33 = 1;
        v27 = 0;
        v14 = 2;
        v24 = 16;
        if ( ((int (__fastcall *)(IShellFolder *, _QWORD, LPCITEMIDLIST *, int *))GetAttributesOf)(
               psfParent,
               a3,
               a4,
               &v24) >= 0
          && (v24 & 0x10) == 0 )
        {
          p_pdcm = (DEFCONTEXTMENU *)v26;
          v14 = 3;
        }
        v9 = sub_180514680((_DWORD)ppv, v21, (_DWORD)p_pdcm, v14, ppvItem, (__int64)&v19);
        if ( v9 >= 0 )
        {
          v9 = sub_1804FC4E8(psfParent, v15, a3, a4, (__int64)ppvItema, &v20);
          if ( v9 >= 0 )
          {
            sub_1801EAD80(v19, (__int64)psfParent[2].lpVtbl, v20, 0LL);
            v9 = (**v19)(v19, a5, a6);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v19)[2])(v19);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
