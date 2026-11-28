/*
 * XREFs of ?Release@CCopyMoveToItem@@UEAAKXZ @ 0x180496BD0
 * Callers:
 *     ?Release@CCopyMoveToItem@@WBA@EAAKXZ @ 0x18012DA40 (-Release@CCopyMoveToItem@@WBA@EAAKXZ.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180495568 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECCopyMoveToItem@@UEAAPEAXI@Z @ 0x180495040 (--_ECCopyMoveToItem@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToItem::Release(CCopyMoveToItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CCopyMoveToItem::`vector deleting destructor'(this, 1);
  return v1;
}
