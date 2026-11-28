/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ @ 0x1802F2DA0
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1802F3008 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x1802F3450 (--_ECConditionEvaluator@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800FF3F8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_Destroy @ 0x180405A70 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180405AD0 (DPA_DestroyCallback.c)
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx

  *(_QWORD *)this = &CConditionEvaluator::`vftable';
  v2 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  v3 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
}
