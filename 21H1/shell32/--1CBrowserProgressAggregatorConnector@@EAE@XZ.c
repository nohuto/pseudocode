/*
 * XREFs of ??1CBrowserProgressAggregatorConnector@@EAE@XZ @ 0x69900D04
 * Callers:
 *     ??_GCBrowserProgressAggregatorConnector@@EAEPAXI@Z @ 0x69900CE0 (--_GCBrowserProgressAggregatorConnector@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     ?Release@CBrowserProgressAggregator@@UAGKXZ @ 0x699020E0 (-Release@CBrowserProgressAggregator@@UAGKXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(
        CBrowserProgressAggregatorConnector *this)
{
  int v2; // ecx
  CBrowserProgressAggregator *v3; // eax
  struct _DPA *v4; // eax

  *(_DWORD *)this = &CBrowserProgressAggregatorConnector::`vftable'{for `IBrowserProgressConnection'};
  *((_DWORD *)this + 1) = &CBrowserProgressAggregatorConnector::`vftable'{for `IInfoBarHost'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  v2 = *((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = (CBrowserProgressAggregator *)*((_DWORD *)this + 12);
  *((_DWORD *)this + 12) = 0;
  if ( v3 )
    CBrowserProgressAggregator::Release(v3);
  CDSA_Base<_GUID>::Destroy((HDSA *)this + 14);
  v4 = (struct _DPA *)*((_DWORD *)this + 13);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *((_DWORD *)this + 13) = 0;
  }
}
