/*
 * XREFs of ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18006A6E8
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x18006A870 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DSA_DeleteAllItems @ 0x180056C70 (DSA_DeleteAllItems.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180068984 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180069280 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x18006A5F0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 */

void __fastcall CBrowserProgressAggregator::~CBrowserProgressAggregator(CBrowserProgressAggregator *this)
{
  int i; // esi
  int *v3; // rax
  int v4; // edx
  struct _DSA *v5; // rcx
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
    v3 = (int *)*((_QWORD *)this + 20);
    if ( v3 )
    {
      v4 = *v3;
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
    g_pfn_DSA_DeleteAllItems(v5);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((CNavigationSite **)this + 8);
  v6 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 15) = 0LL;
  }
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 19);
  v7 = (struct _DPA *)*((_QWORD *)this + 18);
  if ( v7 )
  {
    g_pfn_DPA_DestroyCallback(v7, DPA_ReleaseCB<IChildId>, 0LL);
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
    g_pfn_DPA_DestroyCallback(v9, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 18) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
}
