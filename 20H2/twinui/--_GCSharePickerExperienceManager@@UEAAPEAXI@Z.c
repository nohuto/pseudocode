/*
 * XREFs of ??_GCSharePickerExperienceManager@@UEAAPEAXI@Z @ 0x180203DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x180203CC0 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 */

CSharePickerExperienceManager *__fastcall CSharePickerExperienceManager::`scalar deleting destructor'(
        CSharePickerExperienceManager *this,
        char a2)
{
  CSharePickerExperienceManager::~CSharePickerExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
