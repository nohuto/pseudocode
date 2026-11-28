/*
 * XREFs of ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800EB1CC
 * Callers:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x1800EB240 (--_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180074958 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180074990 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 */

void __fastcall CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(
        CBrowserProgressAggregatorConnector *this)
{
  CBrowserProgressAggregator *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CBrowserProgressAggregatorConnector::`vftable'{for `IBrowserProgressConnection'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregatorConnector::`vftable'{for `IInfoBarHost'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IItemCollection>((__int64 *)this + 8);
  v2 = (CBrowserProgressAggregator *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
    CBrowserProgressAggregator::Release(v2);
  CDSA_Base<_GUID>::Destroy((struct _DSA **)this + 12);
  v3 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
}
