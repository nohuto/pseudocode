/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1800D1F20
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1800D1EF0 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??1CACJobManager@@UEAA@XZ @ 0x1800D1F5C (--1CACJobManager@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
