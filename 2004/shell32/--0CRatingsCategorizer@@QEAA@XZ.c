/*
 * XREFs of ??0CRatingsCategorizer@@QEAA@XZ @ 0x18023CE5C
 * Callers:
 *     CRatingsCategorizer_CreateInstance @ 0x180243650 (CRatingsCategorizer_CreateInstance.c)
 * Callees:
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x18023CC8C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

CRatingsCategorizer *__fastcall CRatingsCategorizer::CRatingsCategorizer(
        CRatingsCategorizer *this,
        __int64 a2,
        __int64 a3,
        HINSTANCE a4)
{
  CRatingsCategorizer *v4; // rcx

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_RatingsCategorizer, &PKEY_Rating, a4);
  *((_QWORD *)v4 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v4 = &CRatingsCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)v4 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  return v4;
}
