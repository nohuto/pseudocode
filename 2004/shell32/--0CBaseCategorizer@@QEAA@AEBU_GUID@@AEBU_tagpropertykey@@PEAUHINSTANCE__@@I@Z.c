/*
 * XREFs of ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x18023CC8C
 * Callers:
 *     ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x18023CD7C (--0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 *     ??0CPercentCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@1HHH@Z @ 0x18023CDE8 (--0CPercentCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@1HHH@Z.c)
 *     ??0CRatingsCategorizer@@QEAA@XZ @ 0x18023CE5C (--0CRatingsCategorizer@@QEAA@XZ.c)
 *     ??0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z @ 0x18023CEA4 (--0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z.c)
 *     ??0CWrappedICategorizer@@QEAA@PEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x18023CF34 (--0CWrappedICategorizer@@QEAA@PEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x180243468 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CSizeCategorizer_CreateInstanceEx @ 0x18024370C (CSizeCategorizer_CreateInstanceEx.c)
 *     CStorageProviderStatusCategorizer_CreateInstance @ 0x1802437DC (CStorageProviderStatusCategorizer_CreateInstance.c)
 *     CWeekCategorizer_Create @ 0x1802439B4 (CWeekCategorizer_Create.c)
 * Callees:
 *     <none>
 */

CBaseCategorizer *__fastcall CBaseCategorizer::CBaseCategorizer(
        CBaseCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        HINSTANCE a4)
{
  CBaseCategorizer *result; // rax

  *(_QWORD *)this = &CBaseCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  *(struct _tagpropertykey *)((char *)this + 24) = *a3;
  *((_DWORD *)this + 11) = 1;
  *((struct _GUID *)this + 3) = *a2;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = g_hinst;
  result = this;
  *((_DWORD *)this + 36) = 1;
  *((_DWORD *)this + 37) = 12327;
  return result;
}
