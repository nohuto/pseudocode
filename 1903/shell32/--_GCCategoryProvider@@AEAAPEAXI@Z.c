/*
 * XREFs of ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x180217874
 * Callers:
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x18021BA60 (-Release@CCategoryProvider@@UEAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x18008FF70 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CCategoryProvider *__fastcall CCategoryProvider::`scalar deleting destructor'(CCategoryProvider *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
  *((_QWORD *)this + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 3));
  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v2 )
    DSA_Destroy(v2);
  v3 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v3 )
    g_pfn_DSA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)lambda_d5e1fae1faa257ca6bbc098bac837c29_::_lambda_invoker_cdecl_,
      0LL);
  operator delete(this);
  return this;
}
