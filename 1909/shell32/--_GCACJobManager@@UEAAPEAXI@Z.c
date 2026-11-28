/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1800D2060
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1800D2030 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??1CACJobManager@@UEAA@XZ @ 0x1800D209C (--1CACJobManager@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
