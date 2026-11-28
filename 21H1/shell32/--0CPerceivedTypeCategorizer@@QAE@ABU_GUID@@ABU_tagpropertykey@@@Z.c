/*
 * XREFs of ??0CPerceivedTypeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FEFD
 * Callers:
 *     _CPerceivedTypeCategorizer_CreateInstance@12 @ 0x69A8508C (_CPerceivedTypeCategorizer_CreateInstance@12.c)
 * Callees:
 *     ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D (--0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z.c)
 */

CPerceivedTypeCategorizer *__thiscall CPerceivedTypeCategorizer::CPerceivedTypeCategorizer(
        CPerceivedTypeCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3)
{
  CPerceivedTypeCategorizer *result; // eax

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_PerceivedTypeCategorizer, a3, (HINSTANCE)this, (unsigned int)this);
  *(_DWORD *)this = &CPerceivedTypeCategorizer::`vftable'{for `IItemCategorizer'};
  result = this;
  *((_DWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  return result;
}
