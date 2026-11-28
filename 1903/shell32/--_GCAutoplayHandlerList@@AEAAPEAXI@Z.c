/*
 * XREFs of ??_GCAutoplayHandlerList@@AEAAPEAXI@Z @ 0x180313A9C
 * Callers:
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180317B50 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
  operator delete(this);
  return this;
}
