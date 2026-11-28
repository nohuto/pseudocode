/*
 * XREFs of ??_GCSoftLandingExperienceManager@@UEAAPEAXI@Z @ 0x18020EBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ @ 0x18020E2C0 (--1CSoftLandingExperienceManager@@UEAA@XZ.c)
 */

CSoftLandingExperienceManager *__fastcall CSoftLandingExperienceManager::`scalar deleting destructor'(
        CSoftLandingExperienceManager *this,
        char a2)
{
  CSoftLandingExperienceManager::~CSoftLandingExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
