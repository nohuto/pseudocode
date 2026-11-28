/*
 * XREFs of ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x180213060
 * Callers:
 *     ??_ECTypeListCategorizer@@UEAAPEAXI@Z @ 0x180213320 (--_ECTypeListCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 */

void __fastcall CFilterConditionCategorizer::~CFilterConditionCategorizer(
        CFilterConditionCategorizer *this,
        __int64 a2)
{
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CFilterConditionCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v3 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  CBaseCategorizer::~CBaseCategorizer(this, a2);
}
