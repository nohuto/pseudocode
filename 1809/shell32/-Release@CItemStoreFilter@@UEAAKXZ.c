/*
 * XREFs of ?Release@CItemStoreFilter@@UEAAKXZ @ 0x18008C660
 * Callers:
 *     CItemStoreFilter_CreateInstanceEx @ 0x18008C560 (CItemStoreFilter_CreateInstanceEx.c)
 *     ?Release@CItemStoreFilter@@W7EAAKXZ @ 0x18012C220 (-Release@CItemStoreFilter@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x180108940 (--_GCItemStoreFilter@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemStoreFilter::Release(CItemStoreFilter *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CItemStoreFilter::`scalar deleting destructor'(this, a2);
  return v2;
}
