/*
 * XREFs of ??1CMNEnumQueueItem@@EAE@XZ @ 0x69CE889E
 * Callers:
 *     ??_ECMNEnumQueueItem@@EAEPAXI@Z @ 0x69CE8990 (--_ECMNEnumQueueItem@@EAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CMNEnumQueueItem::~CMNEnumQueueItem(CMNEnumQueueItem *this)
{
  _DWORD *v2; // edi
  struct _DPA *v3; // eax

  v2 = (_DWORD *)((char *)this + 16);
  *(_DWORD *)this = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
  *((_DWORD *)this + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
  v3 = (struct _DPA *)*((_DWORD *)this + 4);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_FreeOrderItem, (void *)1);
    *v2 = 0;
  }
  *(_DWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_DWORD *)this + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
}
