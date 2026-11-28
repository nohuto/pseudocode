/*
 * XREFs of sub_1804FCC64 @ 0x1804FCC64
 * Callers:
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x18022D7E0 (SHCreateItemFromRelativeName.c)
 *     StgMakeUniqueName @ 0x1802CA4A0 (StgMakeUniqueName.c)
 *     sub_1804F2398 @ 0x1804F2398 (sub_1804F2398.c)
 *     sub_1804FCAEC @ 0x1804FCAEC (sub_1804FCAEC.c)
 *     sub_1804FCB84 @ 0x1804FCB84 (sub_1804FCB84.c)
 */

__int64 __fastcall sub_1804FCC64(__int64 a1, __int64 a2, __int64 a3, IUnknown **a4)
{
  int UniqueName; // ebx
  IBindCtx *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  WCHAR *v10; // rsi
  WCHAR *v11; // rdx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszName[10]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+90h] [rbp-70h] BYREF

  *a4 = 0LL;
  UniqueName = sub_1804FCB84(&pbc);
  if ( UniqueName >= 0 )
  {
    v7 = pbc;
    HIDWORD(pbc[2].lpVtbl) = 1;
    UniqueName = SHGetKnownFolderItem_0(&stru_1805FEB98, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, (void **)&psiParent);
    if ( UniqueName >= 0 )
    {
      UniqueName = sub_180056860((char *)pszFileSpec, 260LL, (const char *)L"%s%s", a1, L".library-ms");
      if ( UniqueName >= 0 )
      {
        if ( ((int (__fastcall *)(IShellItem *, _QWORD, void *, void *, IBindCtx **))psiParent->lpVtbl->BindToHandler)(
               psiParent,
               0LL,
               &unk_1805F4668,
               &unk_180630530,
               &pbc) >= 0 )
        {
          UniqueName = sub_1804F2398((__int64)pbc, pszFileSpec);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        if ( UniqueName >= 0 )
        {
          UniqueName = ((__int64 (__fastcall *)(IShellItem *, _QWORD, void *, const IID *, IBindCtx *))psiParent->lpVtbl->BindToHandler)(
                         psiParent,
                         0LL,
                         &unk_1805F4668,
                         &stru_18060E1F8,
                         &v7[6]);
          if ( UniqueName >= 0 )
          {
            UniqueName = StgMakeUniqueName(
                           (IStorage *)v7[6].lpVtbl,
                           pszFileSpec,
                           2u,
                           &stru_1805F6110,
                           (void **)&v7[7].lpVtbl);
            if ( UniqueName >= 0 )
            {
              UniqueName = (*((__int64 (__fastcall **)(struct IBindCtxVtbl *, PCWSTR *, _QWORD))v7[7].lpVtbl->QueryInterface
                            + 12))(
                             v7[7].lpVtbl,
                             pszName,
                             0LL);
              if ( UniqueName >= 0 )
              {
                v10 = (WCHAR *)pszName[0];
                UniqueName = sub_1804FCAEC(v9, v8, &pbc);
                if ( UniqueName >= 0 )
                {
                  v11 = pszFileSpec;
                  if ( v10 )
                    v11 = v10;
                  UniqueName = SHCreateItemFromRelativeName(
                                 psiParent,
                                 v11,
                                 pbc,
                                 &stru_1805F46A0,
                                 (void **)&v7[3].lpVtbl);
                  if ( UniqueName >= 0 )
                    IUnknown_Set(a4, (IUnknown *)v7);
                  ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
                }
                CoTaskMemFree(v10);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
    }
    ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)UniqueName;
}
