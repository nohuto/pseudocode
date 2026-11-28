/*
 * XREFs of ??_GCCDBurnFolder@@MEAAPEAXI@Z @ 0x1802C34A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x1802C32FC (--1CCDBurnFolder@@MEAA@XZ.c)
 */

CCDBurnFolder *__fastcall CCDBurnFolder::`scalar deleting destructor'(CCDBurnFolder *this, char a2)
{
  CCDBurnFolder::~CCDBurnFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
