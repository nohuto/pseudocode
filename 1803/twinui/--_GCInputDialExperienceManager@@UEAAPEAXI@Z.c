/*
 * XREFs of ??_GCInputDialExperienceManager@@UEAAPEAXI@Z @ 0x1801E67A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x1801E5E80 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 */

CInputDialExperienceManager *__fastcall CInputDialExperienceManager::`scalar deleting destructor'(
        CInputDialExperienceManager *this,
        char a2)
{
  CInputDialExperienceManager::~CInputDialExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
