/*
 * XREFs of ?Release@CPublishedItem@@UEAAKXZ @ 0x180468580
 * Callers:
 *     ?Release@CPublishedItem@@W7EAAKXZ @ 0x18012D000 (-Release@CPublishedItem@@W7EAAKXZ.c)
 *     ?Release@CPublishedItem@@WBA@EAAKXZ @ 0x18012D010 (-Release@CPublishedItem@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedItem@@WBI@EAAKXZ @ 0x18012D020 (-Release@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?Release@CPublishedItem@@WCA@EAAKXZ @ 0x18012D030 (-Release@CPublishedItem@@WCA@EAAKXZ.c)
 *     ?Release@CPublishedItem@@WDI@EAAKXZ @ 0x18012D040 (-Release@CPublishedItem@@WDI@EAAKXZ.c)
 *     CPublishedItem_CreateInstance @ 0x18046CC98 (CPublishedItem_CreateInstance.c)
 * Callees:
 *     ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x180465D94 (--_ECPublishedItem@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedItem::Release(CPublishedItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CPublishedItem::`vector deleting destructor'(this, 1);
  return v1;
}
