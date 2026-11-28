/*
 * XREFs of ??1CBrowserProgressAggregator@@EAE@XZ @ 0x69900B4E
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EAEPAXI@Z @ 0x69902740 (--_ECBrowserProgressAggregator@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     ?Reset@CBrowserProgressAggregator@@UAGJXZ @ 0x69902690 (-Reset@CBrowserProgressAggregator@@UAGJXZ.c)
 *     ?RevokeFromGIT@@YGXK@Z @ 0x69902C93 (-RevokeFromGIT@@YGXK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UAGKXZ @ 0x69902D70 (-Release@CBrowserProgressAggregatorConnector@@UAGKXZ.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBrowserProgressAggregator::~CBrowserProgressAggregator(HWND *this)
{
  CBrowserProgressAggregator *v1; // edi
  CBrowserProgressAggregator *v2; // esi
  HDSA *v3; // ebx
  int v4; // edi
  CBrowserProgressAggregatorConnector **ItemPtr; // eax
  int v6; // ecx
  HWND v7; // [esp-4h] [ebp-28h]
  unsigned int v8; // [esp+0h] [ebp-24h]

  v1 = (CBrowserProgressAggregator *)this;
  v7 = this[10];
  v2 = (CBrowserProgressAggregator *)(this + 1);
  *this = (HWND)&CBrowserProgressAggregator::`vftable'{for `IBrowserProgressSessionProvider'};
  this[1] = (HWND)&CBrowserProgressAggregator::`vftable'{for `IBrowserProgressAggregator'};
  DestroyWindow(v7);
  CBrowserProgressAggregator::Reset(v2);
  v3 = (HDSA *)((char *)v1 + 92);
  if ( CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount((char *)v1 + 92) > 0 )
  {
    v4 = 0;
    do
    {
      ItemPtr = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(*v3, v4);
      CBrowserProgressAggregatorConnector::Release(*ItemPtr);
      RevokeFromGIT(v8);
      ++v4;
    }
    while ( v4 < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v3) );
    v1 = (CBrowserProgressAggregator *)this;
  }
  if ( *v3 )
    DSA_DeleteAllItems(*v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)v1 + 12));
  v6 = *((_DWORD *)v1 + 9);
  *((_DWORD *)v1 + 9) = 0;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  if ( *((_DWORD *)v1 + 18) )
  {
    DSA_Destroy(*((HDSA *)v1 + 18));
    *((_DWORD *)v1 + 18) = 0;
  }
  CDSA_Base<_GUID>::Destroy((HDSA *)v1 + 22);
  if ( *((_DWORD *)v1 + 21) )
  {
    DPA_DestroyCallback(
      *((HDPA *)v1 + 21),
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *((_DWORD *)v1 + 21) = 0;
  }
  if ( *v3 )
  {
    DSA_Destroy(*v3);
    *v3 = 0;
  }
  if ( *((_DWORD *)v1 + 21) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)v1 + 21);
}
