/*
 * XREFs of ??_G?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAXI@Z @ 0x18022F488
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008C04C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

struct _DPA **__fastcall CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::`scalar deleting destructor'(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  operator delete(a1);
  return a1;
}
