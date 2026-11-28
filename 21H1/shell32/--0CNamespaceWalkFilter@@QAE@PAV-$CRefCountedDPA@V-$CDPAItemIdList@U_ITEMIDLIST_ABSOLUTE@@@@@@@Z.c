/*
 * XREFs of ??0CNamespaceWalkFilter@@QAE@PAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x69CF93E4
 * Callers:
 *     ?_GetAllCandidates@CFileSource@@AAEJPAPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x69CF9DC3 (-_GetAllCandidates@CFileSource@@AAEJPAPAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

IDispatch *__thiscall CNamespaceWalkFilter::CNamespaceWalkFilter(IDispatch *this, IDispatch_vtbl *a2)
{
  IDispatch *result; // eax

  IDispatch::IDispatch(this);
  this[2].__vftable = a2;
  result = this;
  this->__vftable = (IDispatch_vtbl *)&CNamespaceWalkFilter::`vftable';
  this[1].__vftable = (IDispatch_vtbl *)1;
  return result;
}
