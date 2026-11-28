/*
 * XREFs of ??1CFilterConditionCategorizer@@MAE@XZ @ 0x69A80391
 * Callers:
 *     ??0CTypeListCategorizer@@QAE@ABU_tagpropertykey@@HPAUIUnknown@@@Z @ 0x69A80020 (--0CTypeListCategorizer@@QAE@ABU_tagpropertykey@@HPAUIUnknown@@@Z.c)
 *     ??_ECFilterConditionCategorizer@@MAEPAXI@Z @ 0x69A80480 (--_ECFilterConditionCategorizer@@MAEPAXI@Z.c)
 *     ??_GCTypeListCategorizer@@UAEPAXI@Z @ 0x69A80560 (--_GCTypeListCategorizer@@UAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CFilterConditionCategorizer::~CFilterConditionCategorizer(CFilterConditionCategorizer *this)
{
  _DWORD *v2; // edi
  struct _DPA *v3; // eax

  v2 = (_DWORD *)((char *)this + 112);
  *(_DWORD *)this = &CFilterConditionCategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 1) = &CBaseCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CWrappedICategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v3 = (struct _DPA *)*((_DWORD *)this + 28);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *v2 = 0;
  }
  CBaseCategorizer::~CBaseCategorizer(this);
}
