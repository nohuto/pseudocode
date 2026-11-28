/*
 * XREFs of ??_ECPublishedItemsFolder@@EEAAPEAXI@Z @ 0x18030E150
 * Callers:
 *     ??_ECPublishedItemsFolder@@GCA@EAAPEAXI@Z @ 0x18011E680 (--_ECPublishedItemsFolder@@GCA@EAAPEAXI@Z.c)
 *     ??_ECPublishedItemsFolder@@GKA@EAAPEAXI@Z @ 0x18011E690 (--_ECPublishedItemsFolder@@GKA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x18030DF48 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 */

CPublishedItemsFolder *__fastcall CPublishedItemsFolder::`vector deleting destructor'(
        CPublishedItemsFolder *this,
        char a2)
{
  CPublishedItemsFolder::~CPublishedItemsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
