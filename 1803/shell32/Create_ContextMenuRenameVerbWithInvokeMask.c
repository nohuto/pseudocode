/*
 * XREFs of Create_ContextMenuRenameVerbWithInvokeMask @ 0x180476514
 * Callers:
 *     ?OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180266BC0 (-OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CContextMenuRenameVerb@@QEAA@PEAUIUnknown@@K@Z @ 0x1804740BC (--0CContextMenuRenameVerb@@QEAA@PEAUIUnknown@@K@Z.c)
 *     ?Initialize@CContextMenuRenameVerb@@QEAAJPEBG00@Z @ 0x180475038 (-Initialize@CContextMenuRenameVerb@@QEAAJPEBG00@Z.c)
 */

__int64 __fastcall Create_ContextMenuRenameVerbWithInvokeMask(
        struct IUnknown *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  CContextMenuRenameVerb *v10; // rax
  const unsigned __int16 *v11; // rdx
  char **v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v10 = (CContextMenuRenameVerb *)operator new((DirectUI *)0xB0, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v12 = (char **)CContextMenuRenameVerb::CContextMenuRenameVerb(v10, a1);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v13 = CContextMenuRenameVerb::Initialize(v12, v11, a3, a4);
    if ( v13 >= 0 )
      v13 = (*(__int64 (__fastcall **)(char **, __int64, _QWORD *))*v12)(v12, a6, a7);
    (*((void (__fastcall **)(char **))*v12 + 2))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
