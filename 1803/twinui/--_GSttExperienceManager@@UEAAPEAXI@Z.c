/*
 * XREFs of ??_GSttExperienceManager@@UEAAPEAXI@Z @ 0x180363A0C
 * Callers:
 *     ??_ESttExperienceManager@@WDA@EAAPEAXI@Z @ 0x180073A20 (--_ESttExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1SttExperienceManager@@UEAA@XZ @ 0x180363664 (--1SttExperienceManager@@UEAA@XZ.c)
 */

SttExperienceManager *__fastcall SttExperienceManager::`scalar deleting destructor'(
        SttExperienceManager *this,
        char a2)
{
  SttExperienceManager::~SttExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
