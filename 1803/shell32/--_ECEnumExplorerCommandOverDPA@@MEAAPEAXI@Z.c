/*
 * XREFs of ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x18026EB00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 */

CEnumExplorerCommandOverDPA *__fastcall CEnumExplorerCommandOverDPA::`vector deleting destructor'(
        CEnumExplorerCommandOverDPA *this,
        char a2)
{
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CEnumExplorerCommandOverDPA::`vftable';
  v4 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
