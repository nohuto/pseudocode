/*
 * XREFs of ?Release@CCopyMoveToItem@@UEAAKXZ @ 0x180499E00
 * Callers:
 *     ?Release@CCopyMoveToItem@@WBA@EAAKXZ @ 0x1801241A0 (-Release@CCopyMoveToItem@@WBA@EAAKXZ.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804988C8 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECCopyMoveToItem@@UEAAPEAXI@Z @ 0x180498390 (--_ECCopyMoveToItem@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToItem::Release(CCopyMoveToItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CCopyMoveToItem::`vector deleting destructor'(this, 1);
  return v1;
}
