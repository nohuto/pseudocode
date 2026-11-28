/*
 * XREFs of ??0CPercentCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@1HHH@Z @ 0x69A7FF2F
 * Callers:
 *     _CPercentCategorizer_CreateInstanceEx@28 @ 0x69A85117 (_CPercentCategorizer_CreateInstanceEx@28.c)
 * Callees:
 *     ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D (--0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z.c)
 */

CPercentCategorizer *__thiscall CPercentCategorizer::CPercentCategorizer(
        CPercentCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        const struct _tagpropertykey *a4,
        int a5,
        int a6,
        int a7)
{
  CBaseCategorizer::CBaseCategorizer(this, &CLSID_FreeSpaceCategorizer, a3, (HINSTANCE)this, (unsigned int)this);
  *((_DWORD *)this + 28) = a5;
  *(_DWORD *)this = &CPercentCategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  qmemcpy((char *)this + 116, a4, 0x14u);
  *((_DWORD *)this + 34) = a6;
  *((_DWORD *)this + 35) = a7;
  return this;
}
