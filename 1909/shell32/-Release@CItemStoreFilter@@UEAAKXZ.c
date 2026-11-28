/*
 * XREFs of ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800CCD00
 * Callers:
 *     CItemStoreFilter_CreateInstanceEx @ 0x1800CCC04 (CItemStoreFilter_CreateInstanceEx.c)
 *     ?Release@CItemStoreFilter@@W7EAAKXZ @ 0x180121E80 (-Release@CItemStoreFilter@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x1800F6A38 (--_GCItemStoreFilter@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemStoreFilter::Release(CItemStoreFilter *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CItemStoreFilter::`scalar deleting destructor'(this, a2);
  return v2;
}
