/*
 * XREFs of ?Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z @ 0x180217CC0
 * Callers:
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18021B0FC (-SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x18021677C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall Create_WrappedICategorizer(
        struct ICategorizer *a1,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v9; // edi
  CBaseCategorizer *v10; // rax
  HINSTANCE v11; // r9
  CBaseCategorizer *v12; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CBaseCategorizer *)operator new((DirectUI *)0xA0, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v10;
  if ( v10 )
  {
    CBaseCategorizer::CBaseCategorizer(v10, a2, a3, v11);
    *((_QWORD *)v12 + 19) = a1;
    *((_QWORD *)v12 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v12 = &CWrappedICategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v12 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
    ((void (__fastcall *)(struct ICategorizer *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v9 = (**(__int64 (__fastcall ***)(CBaseCategorizer *, const struct _GUID *, void **))v12)(v12, a4, a5);
    (*(void (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v9;
}
