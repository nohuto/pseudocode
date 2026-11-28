/*
 * XREFs of ??_GCTryHarderItemComputer@@UEAAPEAXI@Z @ 0x18021FB30
 * Callers:
 *     ??_ECTryHarderItemFolderID@@W7EAAPEAXI@Z @ 0x18011AF30 (--_ECTryHarderItemFolderID@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x18021FA74 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemComputer *__fastcall CTryHarderItemComputer::`scalar deleting destructor'(
        CTryHarderItemComputer *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
