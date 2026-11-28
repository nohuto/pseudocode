/*
 * XREFs of ??_ECLanguageExperiencePackData@@UEAAPEAXI@Z @ 0x1800568F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageExperiencePackData@@UEAA@XZ @ 0x1800566E0 (--1CLanguageExperiencePackData@@UEAA@XZ.c)
 */

CLanguageExperiencePackData *__fastcall CLanguageExperiencePackData::`vector deleting destructor'(
        CLanguageExperiencePackData *this,
        char a2)
{
  CLanguageExperiencePackData::~CLanguageExperiencePackData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
