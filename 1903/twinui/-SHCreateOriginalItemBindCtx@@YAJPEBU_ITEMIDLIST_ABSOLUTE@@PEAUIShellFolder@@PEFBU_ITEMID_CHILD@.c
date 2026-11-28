/*
 * XREFs of ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x18033853C
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180336C28 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180271964 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x18030E704 (-GetFileAttributesFromSFGAOFlags@@YAKK@Z.c)
 *     ?MarkItemAsSimple@@YAJPEAUIShellItem@@@Z @ 0x180337B5C (-MarkItemAsSimple@@YAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall SHCreateOriginalItemBindCtx(
        const _ITEMIDLIST_ABSOLUTE *psf,
        IShellFolder *pidl,
        const _ITEMID_CHILD *ppbc,
        unsigned int pidlParent,
        REPARSE_PARTIAL_IDLIST_MODE psf_0,
        IBindCtx **pidl_0)
{
  int v6; // ebx
  IFileSystemBindData *v7; // rcx
  IBindCtx *v8; // rcx
  IShellItem *psi; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int sfgao; // [rsp+38h] [rbp-C8h] BYREF
  tagBIND_OPTS bo; // [rsp+40h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW v13; // [rsp+50h] [rbp-B0h] BYREF

  *pidl_0 = 0LL;
  v6 = SHCreateItemWithParent(0LL, pidl, ppbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&psi);
  if ( v6 >= 0 )
  {
    v6 = psi->GetAttributes(psi, 1614807040u, &sfgao);
    if ( v6 >= 0 )
    {
      memset_0(&v13.ftCreationTime, 0, 0x24CuLL);
      v13.dwFileAttributes = GetFileAttributesFromSFGAOFlags(sfgao);
      v6 = _CreateFileSysBindCtx(v7, &v13, pidl_0);
      if ( v6 >= 0 )
      {
        v8 = *pidl_0;
        bo.cbStruct = 16;
        bo.grfFlags = 0;
        *(_QWORD *)&bo.grfMode = 4096LL;
        v6 = v8->SetBindOptions(v8, &bo);
        if ( v6 < 0
          || (v6 = MarkItemAsSimple(psi), v6 < 0)
          || (v6 = (*pidl_0)->RegisterObjectParam(*pidl_0, L"ParseOriginalItem", psi), v6 < 0) )
        {
          (*pidl_0)->Release(*pidl_0);
          *pidl_0 = 0LL;
        }
      }
    }
    psi->Release(psi);
  }
  return (unsigned int)v6;
}
