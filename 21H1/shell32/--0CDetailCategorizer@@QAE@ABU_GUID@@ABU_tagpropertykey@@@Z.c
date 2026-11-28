/*
 * XREFs of ??0CDetailCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FE9F
 * Callers:
 *     _CAlphaCategorizer_Create@12 @ 0x69A84C73 (_CAlphaCategorizer_Create@12.c)
 *     _CDetailCategorizer_Create@12 @ 0x69A84EBE (_CDetailCategorizer_Create@12.c)
 *     _CMultiValueCategorizer_Create@12 @ 0x69A84FFA (_CMultiValueCategorizer_Create@12.c)
 * Callees:
 *     ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D (--0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z.c)
 */

CDetailCategorizer *__thiscall CDetailCategorizer::CDetailCategorizer(
        CDetailCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3)
{
  CDetailCategorizer *result; // eax

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_DetailCategorizer, a3, (HINSTANCE)this, (unsigned int)this);
  *(_DWORD *)this = &CDetailCategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CBaseCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CWrappedICategorizer::`vftable'{for `IObjectWithPropertyKey'};
  return result;
}
