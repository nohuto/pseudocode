/*
 * XREFs of ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x18021677C
 * Callers:
 *     ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x1802168C4 (--0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 *     ??0CPercentCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@1HHH@Z @ 0x180216930 (--0CPercentCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@1HHH@Z.c)
 *     ??0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z @ 0x1802169A4 (--0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z.c)
 *     ?Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z @ 0x180217CC0 (-Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x18021CDA0 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CRatingsCategorizer_CreateInstance @ 0x18021CF80 (CRatingsCategorizer_CreateInstance.c)
 *     CSizeCategorizer_CreateInstanceEx @ 0x18021D05C (CSizeCategorizer_CreateInstanceEx.c)
 *     CStorageProviderStatusCategorizer_CreateInstance @ 0x18021D12C (CStorageProviderStatusCategorizer_CreateInstance.c)
 *     CWeekCategorizer_Create @ 0x18021D304 (CWeekCategorizer_Create.c)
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
