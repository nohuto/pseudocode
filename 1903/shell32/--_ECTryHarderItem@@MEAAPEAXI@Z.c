/*
 * XREFs of ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x18021FAF4
 * Callers:
 *     ??_ECTryHarderItem@@O7EAAPEAXI@Z @ 0x18011AF20 (--_ECTryHarderItem@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x18021FA74 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItem *__fastcall CTryHarderItem::`vector deleting destructor'(CTryHarderItem *this, char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
