/*
 * XREFs of ??_GCCategoryArray@@AEAAPEAXI@Z @ 0x18021777C
 * Callers:
 *     ?Release@CCategoryArray@@UEAAKXZ @ 0x18021BA00 (-Release@CCategoryArray@@UEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CCategoryArray *__fastcall CCategoryArray::`scalar deleting destructor'(CCategoryArray *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CCategoryArray::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
  operator delete(this);
  return this;
}
