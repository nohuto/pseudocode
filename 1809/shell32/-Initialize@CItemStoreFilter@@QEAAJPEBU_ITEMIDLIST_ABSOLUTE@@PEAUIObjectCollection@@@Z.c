/*
 * XREFs of ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z @ 0x18008C6E0
 * Callers:
 *     CItemStoreFilter_CreateInstanceEx @ 0x18008C560 (CItemStoreFilter_CreateInstanceEx.c)
 * Callees:
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008C750 (-SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CItemStoreFilter::Initialize(
        CItemStoreFilter *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3)
{
  HRESULT FreeThreadedMarshaler; // edi

  FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this, (LPUNKNOWN *)this + 3);
  if ( FreeThreadedMarshaler >= 0 )
  {
    if ( a2 )
      return (unsigned int)CItemStoreFilter::SetIDList((CItemStoreFilter *)((char *)this + 8), a2);
    else
      IUnknown_Set((IUnknown **)this + 5, a3);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
