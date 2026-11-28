/*
 * XREFs of ?SetItemAlloc@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@UEAAJPEAUIMalloc@@@Z @ 0x18030F860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemIDFactory<APPINSTITEM,1346449985>::SetItemAlloc(
        CItemIDFactory<APPINSTITEM,1346449985> *this,
        IMalloc *pmalloc)
{
  IUnknown_Set(&this->_pmalloc, pmalloc);
  return 0LL;
}
