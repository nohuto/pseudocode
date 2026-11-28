/*
 * XREFs of ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x180217334
 * Callers:
 *     CAlphaCategorizer_Create @ 0x18021D1D4 (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x18021D57C (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x18021D740 (CMultiValueCategorizer_Create.c)
 * Callees:
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x1802171EC (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

CDetailCategorizer *__fastcall CDetailCategorizer::CDetailCategorizer(
        CDetailCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        HINSTANCE a4)
{
  CDetailCategorizer *v4; // rcx

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_DetailCategorizer, a3, a4);
  *((_QWORD *)v4 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v4 = &CDetailCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)v4 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  *((_QWORD *)v4 + 19) = 0LL;
  *((_QWORD *)v4 + 20) = 0LL;
  *((_QWORD *)v4 + 21) = 0LL;
  *((_QWORD *)v4 + 22) = 0LL;
  *((_QWORD *)v4 + 23) = 0LL;
  *((_QWORD *)v4 + 24) = 0LL;
  return v4;
}
