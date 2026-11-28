/*
 * XREFs of ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x180500A60
 * Callers:
 *     ??_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z @ 0x180124650 (--_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z @ 0x180124660 (--_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180501220 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x1805009A4 (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 */

CFolderItemsMultiLevel *__fastcall CFolderItemsMultiLevel::`scalar deleting destructor'(
        CFolderItemsMultiLevel *this,
        char a2)
{
  CFolderItemsMultiLevel::~CFolderItemsMultiLevel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
