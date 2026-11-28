/*
 * XREFs of ??1CTaskConditionCombiner@@MAE@XZ @ 0x69AF812B
 * Callers:
 *     ??_ECTaskConditionCombiner@@MAEPAXI@Z @ 0x69AF81A0 (--_ECTaskConditionCombiner@@MAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CTaskConditionCombiner::~CTaskConditionCombiner(CTaskConditionCombiner *this)
{
  _DWORD *v2; // edi
  struct _DPA *v3; // eax

  v2 = (_DWORD *)((char *)this + 20);
  *(_DWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  *((_DWORD *)this + 3) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  v3 = (struct _DPA *)*((_DWORD *)this + 5);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *v2 = 0;
  }
  *(_DWORD *)this = &CTaskConditionBase::`vftable';
}
