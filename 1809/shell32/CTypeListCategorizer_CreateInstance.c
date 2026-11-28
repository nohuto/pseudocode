/*
 * XREFs of CTypeListCategorizer_CreateInstance @ 0x1802192B0
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18021468C (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CTimeCategorizer_CreateInstance @ 0x180219280 (CTimeCategorizer_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z @ 0x180212E44 (--0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x180215670 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 *     ?Release@CBaseCategorizer@@UEAAKXZ @ 0x180217050 (-Release@CBaseCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CTypeListCategorizer_CreateInstance(
        struct _tagpropertykey *a1,
        int a2,
        int a3,
        struct IUnknown *a4,
        IID *riid,
        void **ppv)
{
  HRESULT StaticCategories; // ebx
  CTypeListCategorizer *v11; // rax
  CTypeListCategorizer *v12; // rdi

  StaticCategories = -2147024882;
  *ppv = 0LL;
  v11 = (CTypeListCategorizer *)operator new((DirectUI *)0xB0, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v12 = CTypeListCategorizer::CTypeListCategorizer(v11, a1, a2, a4);
  else
    v12 = 0LL;
  if ( v12 )
  {
    if ( a3 )
      StaticCategories = CTypeListCategorizer::OnCreateStaticCategories(v12);
    else
      StaticCategories = 0;
    if ( StaticCategories >= 0 )
      StaticCategories = QISearch(v12, &`CBaseCategorizer::QueryInterface'::`2'::qit, riid, ppv);
    CBaseCategorizer::Release(v12);
  }
  return (unsigned int)StaticCategories;
}
