/*
 * XREFs of ??_GCCategoryArray@@AEAAPEAXI@Z @ 0x1801CAA80
 * Callers:
 *     ?Release@CCategoryArray@@UEAAKXZ @ 0x1801CE5F0 (-Release@CCategoryArray@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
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
  CZeroInitNew::operator delete(this);
  return this;
}
