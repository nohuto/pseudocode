/*
 * XREFs of ??0CSizeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@H@Z @ 0x69A7FFB6
 * Callers:
 *     _CSizeCategorizer_CreateInstanceEx@16 @ 0x69A8521B (_CSizeCategorizer_CreateInstanceEx@16.c)
 * Callees:
 *     ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D (--0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z.c)
 */

CSizeCategorizer *__thiscall CSizeCategorizer::CSizeCategorizer(
        CSizeCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        int a4)
{
  CSizeCategorizer *result; // eax

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_SizeCategorizer, a3, (HINSTANCE)this, (unsigned int)this);
  *((_DWORD *)this + 28) = a4;
  result = this;
  *(_DWORD *)this = &CSizeCategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  return result;
}
