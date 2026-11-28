/*
 * XREFs of ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800FD77C
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800FD740 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x180030C60 (DSA_DeleteAllItems.c)
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180074958 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180074EA0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800C7430 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800C7490 (-RevokeFromGIT@@YAXK@Z.c)
 */

void __fastcall CBrowserProgressAggregator::~CBrowserProgressAggregator(CBrowserProgressAggregator *this)
{
  int i; // esi
  struct _DSA *v3; // rcx
  int v4; // eax
  struct _DSA *v5; // r8
  struct _DSA *v6; // rcx
  struct _DPA *v7; // rcx
  struct _DSA *v8; // rcx
  struct _DPA *v9; // rcx
  PVOID ItemPtr; // rbx

  *(_QWORD *)this = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressSessionProvider'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressAggregator'};
  DestroyWindow(*((HWND *)this + 9));
  CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)((char *)this + 8));
  for ( i = 0; ; ++i )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 20);
    if ( v3 )
    {
      v4 = *(_DWORD *)v3;
      v5 = (struct _DSA *)*((_QWORD *)this + 20);
    }
    else
    {
      v4 = 0;
      v5 = 0LL;
    }
    if ( i >= v4 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v5, i);
    CBrowserProgressAggregatorConnector::Release(*(CBrowserProgressAggregatorConnector **)ItemPtr);
    RevokeFromGIT(*((_DWORD *)ItemPtr + 2));
  }
  if ( v3 )
    g_pfn_DSA_DeleteAllItems(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IItemCollection>((__int64 *)this + 8);
  v6 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 15) = 0LL;
  }
  CDSA_Base<_GUID>::Destroy((struct _DSA **)this + 19);
  v7 = (struct _DPA *)*((_QWORD *)this + 18);
  if ( v7 )
  {
    g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
  v8 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v8 )
  {
    DSA_Destroy(v8);
    *((_QWORD *)this + 20) = 0LL;
  }
  v9 = (struct _DPA *)*((_QWORD *)this + 18);
  if ( v9 )
  {
    g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 18) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
}
