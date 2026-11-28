/*
 * XREFs of ??0CRatingsCategorizer@@QAE@XZ @ 0x69A7FF88
 * Callers:
 *     _CRatingsCategorizer_CreateInstance@12 @ 0x69A851A0 (_CRatingsCategorizer_CreateInstance@12.c)
 * Callees:
 *     ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D (--0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z.c)
 */

CRatingsCategorizer *__thiscall CRatingsCategorizer::CRatingsCategorizer(CRatingsCategorizer *this)
{
  CRatingsCategorizer *result; // eax

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_RatingsCategorizer, &PKEY_Rating, (HINSTANCE)this, (unsigned int)this);
  *(_DWORD *)this = &CRatingsCategorizer::`vftable'{for `IItemCategorizer'};
  result = this;
  *((_DWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  return result;
}
