/*
 * XREFs of ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801AABD0
 * Callers:
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B6790 (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801CD110 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18032FA70 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180463634 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180038350 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1800A154C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800D66F8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E4E40 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804E6328 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall GetRelativeNameAndParseBindCtxFromFolder(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        char **a3,
        struct IBindCtx **a4)
{
  int ParsingBindCtx; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  IShellFolder **v12; // [rsp+20h] [rbp-E0h]
  struct _ITEMID_CHILD *v13; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *v16; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v17[68]; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v18; // [rsp+D8h] [rbp-28h]
  int v19; // [rsp+E0h] [rbp-20h]

  *a3 = 0LL;
  *a4 = 0LL;
  ParsingBindCtx = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, IShellFolder **))a1->lpVtbl->QueryInterface)(
                     a1,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &psf);
  if ( ParsingBindCtx >= 0 )
  {
    v17[0] = 0;
    v18 = v17;
    v19 = 65;
    do
    {
      ParsingBindCtx = SHILCloneFirst(a2, &v13);
      if ( ParsingBindCtx >= 0 )
      {
        ParsingBindCtx = DisplayNameOfAsString(psf, (const ITEMIDLIST *)v13, 0x8001u, (unsigned __int16 **)&pv);
        if ( ParsingBindCtx >= 0 )
        {
          if ( *v18 )
            ParsingBindCtx = ShStrW::Append((ShStrW *)v17, L"\\", 0xFFFFFFFF);
          if ( ParsingBindCtx >= 0 )
          {
            ParsingBindCtx = ShStrW::Append((ShStrW *)v17, (const unsigned __int16 *)pv, 0xFFFFFFFF);
            if ( ParsingBindCtx >= 0 )
            {
              a2 = (const ITEMIDLIST *)((char *)a2 + a2->mkid.cb);
              if ( a2 && a2->mkid.cb )
              {
                v12 = &v16;
                ParsingBindCtx = ((__int64 (__fastcall *)(IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *))psf->lpVtbl->BindToObject)(
                                   psf,
                                   v13,
                                   0LL,
                                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1);
                if ( ParsingBindCtx >= 0 )
                {
                  ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
                  psf = v16;
                }
              }
              else
              {
                ParsingBindCtx = GetParsingBindCtx((struct IShellFolder2 *)psf, v13, 1, a4);
              }
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v13);
      }
    }
    while ( a2 && a2->mkid.cb && ParsingBindCtx >= 0 );
    if ( ParsingBindCtx >= 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v18[v10] );
      ParsingBindCtx = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v18, v10, (__int64)v12, a3);
      if ( ParsingBindCtx < 0 )
      {
        ((void (__fastcall *)(_QWORD))(*a4)->lpVtbl->Release)(*a4);
        *a4 = 0LL;
      }
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    ShStrW::Reset((ShStrW *)v17);
  }
  return (unsigned int)ParsingBindCtx;
}
