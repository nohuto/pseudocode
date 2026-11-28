/*
 * XREFs of ??_ECLanguageFeaturesOnDemandSingleton@@UEAAPEAXI@Z @ 0x18016B750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ @ 0x1800147F4 (--1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ.c)
 */

CLanguageFeaturesOnDemandSingleton *__fastcall CLanguageFeaturesOnDemandSingleton::`vector deleting destructor'(
        CLanguageFeaturesOnDemandSingleton *this,
        char a2)
{
  CLanguageFeaturesOnDemandSingleton::~CLanguageFeaturesOnDemandSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
