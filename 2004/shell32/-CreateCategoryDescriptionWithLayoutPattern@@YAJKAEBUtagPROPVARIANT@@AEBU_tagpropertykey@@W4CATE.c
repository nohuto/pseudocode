/*
 * XREFs of ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x18023DC34
 * Callers:
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z @ 0x18023DD48 (-CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PE.c)
 *     ?ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x18023F174 (-ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAU.c)
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x18023FE90 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x180241D94 (-_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CCategoryDescription@@QEAAJAEBUtagPROPVARIANT@@PEAUIFilterCondition@@PEBG2@Z @ 0x18023F5C0 (-Initialize@CCategoryDescription@@QEAAJAEBUtagPROPVARIANT@@PEAUIFilterCondition@@PEBG2@Z.c)
 *     ?Release@CCategoryDescription@@UEAAKXZ @ 0x1802415A0 (-Release@CCategoryDescription@@UEAAKXZ.c)
 */

__int64 __fastcall CreateCategoryDescriptionWithLayoutPattern(
        int a1,
        const struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum CATEGORYINFO_FLAGS a4,
        struct IFilterCondition *a5,
        unsigned __int16 *a6,
        const unsigned __int16 *a7,
        struct ICategoryDescription **ppv)
{
  HRESULT v12; // edi
  char *v13; // rax
  CCategoryDescription *v14; // rbx
  const unsigned __int16 *v16; // [rsp+20h] [rbp-28h]

  v12 = -2147024882;
  *ppv = 0LL;
  v13 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (CCategoryDescription *)v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 2) = 0LL;
    *(_QWORD *)v13 = &CCategoryDescription::`vftable';
    *((_DWORD *)v13 + 6) = a1;
    *((_DWORD *)v13 + 7) = a4;
    *((_OWORD *)v13 + 2) = a3->fmtid;
    *((_DWORD *)v13 + 12) = a3->pid;
    *((_QWORD *)v13 + 10) = 0LL;
    *((_DWORD *)v13 + 22) = 1;
    *(_OWORD *)(v13 + 56) = 0LL;
    *((_QWORD *)v13 + 9) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = CCategoryDescription::Initialize(v14, a2, a5, a6, v16);
    if ( v12 >= 0 )
      v12 = QISearch(
              v14,
              &`CCategoryDescription::QueryInterface'::`2'::qit,
              &GUID_d8074769_99fe_4b5e_8ca1_afc6bcd17d44,
              (void **)ppv);
    CCategoryDescription::Release(v14);
  }
  return (unsigned int)v12;
}
