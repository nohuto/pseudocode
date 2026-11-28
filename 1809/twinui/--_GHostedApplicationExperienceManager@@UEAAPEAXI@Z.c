/*
 * XREFs of ??_GHostedApplicationExperienceManager@@UEAAPEAXI@Z @ 0x180113498
 * Callers:
 *     ??_EHostedApplicationExperienceManager@@WDA@EAAPEAXI@Z @ 0x1800B3610 (--_EHostedApplicationExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1HostedApplicationExperienceManager@@UEAA@XZ @ 0x1801117A8 (--1HostedApplicationExperienceManager@@UEAA@XZ.c)
 */

HostedApplicationExperienceManager *__fastcall HostedApplicationExperienceManager::`scalar deleting destructor'(
        HostedApplicationExperienceManager *this,
        char a2)
{
  HostedApplicationExperienceManager::~HostedApplicationExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
