/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1800EDA50
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1800EDA20 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACJobManager@@UEAA@XZ @ 0x1800EDA88 (--1CACJobManager@@UEAA@XZ.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
