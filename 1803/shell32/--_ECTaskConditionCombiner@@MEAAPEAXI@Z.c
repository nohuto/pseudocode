/*
 * XREFs of ??_ECTaskConditionCombiner@@MEAAPEAXI@Z @ 0x1802460B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 */

CTaskConditionCombiner *__fastcall CTaskConditionCombiner::`vector deleting destructor'(
        CTaskConditionCombiner *this,
        char a2)
{
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)this + 2) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  v4 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
