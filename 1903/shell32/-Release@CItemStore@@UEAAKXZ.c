/*
 * XREFs of ?Release@CItemStore@@UEAAKXZ @ 0x18036E800
 * Callers:
 *     ?Release@CItemStore@@W7EAAKXZ @ 0x18011F7F0 (-Release@CItemStore@@W7EAAKXZ.c)
 *     ?Release@CItemStore@@WBA@EAAKXZ @ 0x18011F800 (-Release@CItemStore@@WBA@EAAKXZ.c)
 *     CItemStore_CreateInstance @ 0x18036F1E0 (CItemStore_CreateInstance.c)
 * Callees:
 *     ??_GCItemStore@@AEAAPEAXI@Z @ 0x18036C264 (--_GCItemStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemStore::Release(CItemStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CItemStore::`scalar deleting destructor'(this);
  return v1;
}
