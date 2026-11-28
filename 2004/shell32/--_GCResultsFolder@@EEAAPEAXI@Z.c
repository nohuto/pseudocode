/*
 * XREFs of ??_GCResultsFolder@@EEAAPEAXI@Z @ 0x1803C1930
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1803C17EC (--1CResultsFolder@@EEAA@XZ.c)
 */

CResultsFolder *__fastcall CResultsFolder::`scalar deleting destructor'(CResultsFolder *this, char a2)
{
  CResultsFolder::~CResultsFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
