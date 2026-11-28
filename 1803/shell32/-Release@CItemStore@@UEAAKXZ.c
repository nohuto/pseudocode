/*
 * XREFs of ?Release@CItemStore@@UEAAKXZ @ 0x180306610
 * Callers:
 *     ?Release@CItemStore@@W7EAAKXZ @ 0x1800F2890 (-Release@CItemStore@@W7EAAKXZ.c)
 *     ?Release@CItemStore@@WBA@EAAKXZ @ 0x1800F28A0 (-Release@CItemStore@@WBA@EAAKXZ.c)
 *     CItemStore_CreateInstance @ 0x180306F40 (CItemStore_CreateInstance.c)
 * Callees:
 *     ??_GCItemStore@@AEAAPEAXI@Z @ 0x180304234 (--_GCItemStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemStore::Release(CItemStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CItemStore::`scalar deleting destructor'(this);
  return v1;
}
