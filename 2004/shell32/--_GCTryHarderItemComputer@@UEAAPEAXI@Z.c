/*
 * XREFs of ??_GCTryHarderItemComputer@@UEAAPEAXI@Z @ 0x180245978
 * Callers:
 *     ??_ECTryHarderItemFolderID@@W7EAAPEAXI@Z @ 0x18012DE60 (--_ECTryHarderItemFolderID@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x1802458B8 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemComputer *__fastcall CTryHarderItemComputer::`scalar deleting destructor'(
        CTryHarderItemComputer *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
