/*
 * XREFs of ??_GCAutoplayHandlerList@@AEAAPEAXI@Z @ 0x18030D74C
 * Callers:
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x1803118F0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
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
