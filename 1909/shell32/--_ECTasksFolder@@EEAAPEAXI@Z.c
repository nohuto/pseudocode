/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x180354208
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z @ 0x18011E780 (--_ECTasksFolder@@GDA@EAAPEAXI@Z.c)
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z @ 0x18011E790 (--_ECTasksFolder@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x1803558E0 (-Release@CTasksFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1803540A0 (--1CTasksFolder@@EEAA@XZ.c)
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
