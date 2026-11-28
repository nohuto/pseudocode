/*
 * XREFs of ??_GCCategoryArray@@AEAAPEAXI@Z @ 0x18023D29C
 * Callers:
 *     ?Release@CCategoryArray@@UEAAKXZ @ 0x180241570 (-Release@CCategoryArray@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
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
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
