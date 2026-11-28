/*
 * XREFs of ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800820F0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18007E330 (--1CDefView@@EEAA@XZ.c)
 *     CItemStoreFilter_CreateInstanceEx @ 0x180084D88 (CItemStoreFilter_CreateInstanceEx.c)
 *     ?Release@CItemStoreFilter@@W7EAAKXZ @ 0x1800F5FB0 (-Release@CItemStoreFilter@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x180082298 (--_GCItemStoreFilter@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemStoreFilter::Release(CItemStoreFilter *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CItemStoreFilter::`scalar deleting destructor'(this, a2);
  return v2;
}
