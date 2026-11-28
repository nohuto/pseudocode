/*
 * XREFs of CStorageProviderStatusCategorizer_CreateInstance @ 0x18021DB9C
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180218DEC (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x1802171EC (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CStorageProviderStatusCategorizer_CreateInstance(struct _tagpropertykey *a1, __int64 a2, _QWORD *a3)
{
  CBaseCategorizer *v6; // rax
  HINSTANCE v7; // r9
  CBaseCategorizer *v8; // rdi
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v6 = (CBaseCategorizer *)operator new((DirectUI *)0x98, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    CBaseCategorizer::CBaseCategorizer(v6, &CLSID_StorageProviderStatusCategorizer, a1, v7);
    *((_QWORD *)v8 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v8 = &CStorageProviderStatusCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v8 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = (**(__int64 (__fastcall ***)(CBaseCategorizer *, __int64, _QWORD *))v8)(v8, a2, a3);
    (*(void (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xABD,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\category.cpp",
      (const char *)0x8007000ELL);
  }
  return v9;
}
