/*
 * XREFs of ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180100C88
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x180100C50 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     DSA_DeleteAllItems @ 0x180030910 (DSA_DeleteAllItems.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18007CA84 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x18007CAC0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180086570 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800E494C (-RevokeFromGIT@@YAXK@Z.c)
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
  SafeRelease<IShellView>((__int64 *)this + 8);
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
