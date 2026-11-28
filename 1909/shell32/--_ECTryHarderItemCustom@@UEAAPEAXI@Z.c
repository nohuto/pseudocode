/*
 * XREFs of ??_ECTryHarderItemCustom@@UEAAPEAXI@Z @ 0x18021F0FC
 * Callers:
 *     ??_ECTryHarderItemCustom@@W7EAAPEAXI@Z @ 0x18011A2F0 (--_ECTryHarderItemCustom@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x18021F004 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemCustom *__fastcall CTryHarderItemCustom::`vector deleting destructor'(
        CTryHarderItemCustom *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
