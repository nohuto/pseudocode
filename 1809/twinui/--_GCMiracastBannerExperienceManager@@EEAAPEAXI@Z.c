/*
 * XREFs of ??_GCMiracastBannerExperienceManager@@EEAAPEAXI@Z @ 0x1801F0430
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x1801F0160 (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 */

CMiracastBannerExperienceManager *__fastcall CMiracastBannerExperienceManager::`scalar deleting destructor'(
        CMiracastBannerExperienceManager *this,
        char a2)
{
  CMiracastBannerExperienceManager::~CMiracastBannerExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
