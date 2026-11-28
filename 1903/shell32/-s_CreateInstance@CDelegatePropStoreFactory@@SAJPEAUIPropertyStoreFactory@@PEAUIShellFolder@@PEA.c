/*
 * XREFs of ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B42C
 * Callers:
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x18045B2BC (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x180459960 (-Release@CDelegatePropStoreFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::s_CreateInstance(
        IUnknown *punk,
        struct IShellFolder *a2,
        IUnknown *a3,
        struct IShellItem *a4,
        const struct _GUID *riid,
        void **ppv)
{
  unsigned int v8; // edi
  IUnknown **v9; // rax
  IUnknown **v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (IUnknown **)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    v9[5] = 0LL;
    *v9 = (IUnknown *)&CDelegatePropStoreFactory::`vftable';
    *((_DWORD *)v9 + 2) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    IUnknown_Set(v10 + 3, punk);
    IUnknown_Set(v10 + 2, 0LL);
    IUnknown_Set(v10 + 4, a3);
    IUnknown_Set(v10 + 5, 0LL);
    v8 = QISearch(v10, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, riid, ppv);
    CDelegatePropStoreFactory::Release((CDelegatePropStoreFactory *)v10);
  }
  return v8;
}
