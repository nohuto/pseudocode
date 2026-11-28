/*
 * XREFs of ??_GCCategoryArray@@AAEPAXI@Z @ 0x69A80434
 * Callers:
 *     ?Release@CCategoryArray@@UAGKXZ @ 0x69A837B0 (-Release@CCategoryArray@@UAGKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCategoryArray *__thiscall CCategoryArray::`scalar deleting destructor'(CCategoryArray *this, unsigned int a2)
{
  _DWORD *v3; // edi
  struct _DPA *v4; // eax

  v3 = (_DWORD *)((char *)this + 4);
  *(_DWORD *)this = &CCategoryArray::`vftable';
  v4 = (struct _DPA *)*((_DWORD *)this + 1);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *v3 = 0;
  }
  operator delete(this);
  return this;
}
