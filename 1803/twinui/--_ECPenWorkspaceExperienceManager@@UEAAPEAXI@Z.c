/*
 * XREFs of ??_ECPenWorkspaceExperienceManager@@UEAAPEAXI@Z @ 0x1801A5810
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x1801A4FC4 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 */

CPenWorkspaceExperienceManager *__fastcall CPenWorkspaceExperienceManager::`vector deleting destructor'(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  CPenWorkspaceExperienceManager::~CPenWorkspaceExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
