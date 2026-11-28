/*
 * XREFs of ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D
 * Callers:
 *     ??0CDetailCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FE9F (--0CDetailCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 *     ??0CPerceivedTypeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FEFD (--0CPerceivedTypeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 *     ??0CPercentCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@1HHH@Z @ 0x69A7FF2F (--0CPercentCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@1HHH@Z.c)
 *     ??0CRatingsCategorizer@@QAE@XZ @ 0x69A7FF88 (--0CRatingsCategorizer@@QAE@XZ.c)
 *     ??0CSizeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@H@Z @ 0x69A7FFB6 (--0CSizeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@H@Z.c)
 *     ??0CStorageProviderStatusCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FFEE (--0CStorageProviderStatusCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 *     ??0CTypeListCategorizer@@QAE@ABU_tagpropertykey@@HPAUIUnknown@@@Z @ 0x69A80020 (--0CTypeListCategorizer@@QAE@ABU_tagpropertykey@@HPAUIUnknown@@@Z.c)
 *     ??0CWeekCategorizer@@QAE@XZ @ 0x69A80086 (--0CWeekCategorizer@@QAE@XZ.c)
 *     ??0CWrappedICategorizer@@QAE@PAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A800B4 (--0CWrappedICategorizer@@QAE@PAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

CBaseCategorizer *__thiscall CBaseCategorizer::CBaseCategorizer(
        CBaseCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        HINSTANCE a4,
        unsigned int a5)
{
  CBaseCategorizer *result; // eax

  *(_DWORD *)this = &CBaseCategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 1) = &CBaseCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CWrappedICategorizer::`vftable'{for `IObjectWithPropertyKey'};
  qmemcpy((char *)this + 12, a3, 0x14u);
  *((_DWORD *)this + 8) = 1;
  *(struct _GUID *)((char *)this + 36) = *a2;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = g_hinst;
  result = this;
  *((_DWORD *)this + 26) = 1;
  *((_DWORD *)this + 27) = 12327;
  return result;
}
