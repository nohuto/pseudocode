/*
 * XREFs of CPerceivedTypeCategorizer_CreateInstance @ 0x180243468
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18023E94C (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x18023CC8C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 *     ?Release@CBaseCategorizer@@UEAAKXZ @ 0x180241480 (-Release@CBaseCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CPerceivedTypeCategorizer_CreateInstance(struct _tagpropertykey *a1, IID *riid, void **ppv)
{
  unsigned int v6; // edi
  CBaseCategorizer *v7; // rax
  HINSTANCE v8; // r9
  CBaseCategorizer *v9; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CBaseCategorizer *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v7;
  if ( v7 )
  {
    CBaseCategorizer::CBaseCategorizer(v7, &CLSID_PerceivedTypeCategorizer, a1, v8);
    *((_QWORD *)v9 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v9 = &CPerceivedTypeCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v9 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v6 = QISearch(v9, &`CBaseCategorizer::QueryInterface'::`2'::qit, riid, ppv);
    CBaseCategorizer::Release(v9);
  }
  return v6;
}
