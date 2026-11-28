/*
 * XREFs of ??_GCAutoplayHandlerList@@AEAAPEAXI@Z @ 0x1802B0918
 * Callers:
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x1802B47A0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 */

CAutoplayHandlerList *__fastcall CAutoplayHandlerList::`scalar deleting destructor'(CAutoplayHandlerList *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CAutoplayHandlerList::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
