/*
 * XREFs of ??0CWeekCategorizer@@QAE@XZ @ 0x69A80086
 * Callers:
 *     _CWeekCategorizer_Create@8 @ 0x69A853AA (_CWeekCategorizer_Create@8.c)
 * Callees:
 *     ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D (--0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z.c)
 */

CWeekCategorizer *__thiscall CWeekCategorizer::CWeekCategorizer(CWeekCategorizer *this)
{
  CWeekCategorizer *result; // eax

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_WeekCategorizer, &PKEY_Week, (HINSTANCE)this, (unsigned int)this);
  *(_DWORD *)this = &CWeekCategorizer::`vftable'{for `IItemCategorizer'};
  result = this;
  *((_DWORD *)this + 1) = &CBaseCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CWrappedICategorizer::`vftable'{for `IObjectWithPropertyKey'};
  return result;
}
