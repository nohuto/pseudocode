/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ @ 0x18020DE54
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18020DF88 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x18020E100 (--_ECConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ?DoesItemMatchCondition_NoShell32@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x18023E3B8 (-DoesItemMatchCondition_NoShell32@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     _DoesItemMatchCondition_NoShell32_::_1_::dtor$0 @ 0x18023E49E (_DoesItemMatchCondition_NoShell32_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CConditionEvaluator::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
  SafeRelease<IShellView>((__int64 *)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  SafeRelease<IShellView>((__int64 *)this + 5);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  v2 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
}
