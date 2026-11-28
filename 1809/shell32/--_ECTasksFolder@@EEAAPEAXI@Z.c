/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x18034EA84
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z @ 0x180128A90 (--_ECTasksFolder@@GDA@EAAPEAXI@Z.c)
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z @ 0x180128AA0 (--_ECTasksFolder@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x1803501F0 (-Release@CTasksFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x18034E928 (--1CTasksFolder@@EEAA@XZ.c)
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
