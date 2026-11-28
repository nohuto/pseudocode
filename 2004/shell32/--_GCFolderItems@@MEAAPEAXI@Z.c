/*
 * XREFs of ??_GCFolderItems@@MEAAPEAXI@Z @ 0x18052EAE0
 * Callers:
 *     ??_ECFolderItems@@OBA@EAAPEAXI@Z @ 0x180138040 (--_ECFolderItems@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItems@@OCA@EAAPEAXI@Z @ 0x180138050 (--_ECFolderItems@@OCA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x18052F200 (-Release@CFolderItems@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x18052EA48 (--1CFolderItems@@MEAA@XZ.c)
 */

CFolderItems *__fastcall CFolderItems::`scalar deleting destructor'(CFolderItems *this, char a2)
{
  CFolderItems::~CFolderItems(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
