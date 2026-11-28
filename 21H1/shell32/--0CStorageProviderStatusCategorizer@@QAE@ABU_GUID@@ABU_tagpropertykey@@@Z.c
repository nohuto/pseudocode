/*
 * XREFs of ??0CStorageProviderStatusCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FFEE
 * Callers:
 *     _CStorageProviderStatusCategorizer_CreateInstance@12 @ 0x69A85289 (_CStorageProviderStatusCategorizer_CreateInstance@12.c)
 * Callees:
 *     ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D (--0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z.c)
 */

CStorageProviderStatusCategorizer *__thiscall CStorageProviderStatusCategorizer::CStorageProviderStatusCategorizer(
        CStorageProviderStatusCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3)
{
  CStorageProviderStatusCategorizer *result; // eax

  CBaseCategorizer::CBaseCategorizer(
    this,
    &CLSID_StorageProviderStatusCategorizer,
    a3,
    (HINSTANCE)this,
    (unsigned int)this);
  *(_DWORD *)this = &CStorageProviderStatusCategorizer::`vftable'{for `IItemCategorizer'};
  result = this;
  *((_DWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  return result;
}
