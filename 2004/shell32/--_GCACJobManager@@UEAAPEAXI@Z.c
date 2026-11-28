/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1800E8B00
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1800E8AD0 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??1CACJobManager@@UEAA@XZ @ 0x1800E8B3C (--1CACJobManager@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
